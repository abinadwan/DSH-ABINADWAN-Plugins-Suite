    // Only stable published GitHub Releases may trigger an in-app update offer.
    // This browser-side checker never installs anything without a separate click.
    const INSTALLED_VERSION = '1.2.2'
    const PACKAGE_NAME = '@abinadwan/dsh-plugins-suite'
    const RELEASE_SOURCE = 'https://api.github.com/repos/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases/latest'
    const COMMIT_SOURCE = 'https://api.github.com/repos/abinadwan/DSH-ABINADWAN-Plugins-Suite/commits/'
    const RAW_MANIFEST = 'https://raw.githubusercontent.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/'
    const PINNED_SPEC_PREFIX = 'github:abinadwan/DSH-ABINADWAN-Plugins-Suite#'
    // Host-normalised repository location (plugin-manager `pinnedGitOrigin`), lower-cased for the identity check.
    const REPOSITORY_LOCATION = 'github.com/abinadwan/dsh-abinadwan-plugins-suite'
    const PROJECT_URL = 'https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite'
    const FULL_COMMIT = /^[0-9a-f]{40}$/
    const CHECK_INTERVAL = 24 * 60 * 60 * 1000
    let versionSnapshot = Object.freeze({phase:'idle'})
    const versionListeners = new Set()
    let nextAllowedCheck = 0
    let inflightCheck = null
    let versionDisposed = false
    let versionGeneration = 0
    function versionParts(version) {
      if (typeof version !== 'string') return null
      const found = /^(\d+)\.(\d+)\.(\d+)(?:-([0-9A-Za-z.-]+))?(?:\+[0-9A-Za-z.-]+)?$/.exec(version)
      return found && [Number(found[1]), Number(found[2]), Number(found[3])].every(Number.isSafeInteger)
        ? { numbers: [Number(found[1]), Number(found[2]), Number(found[3])], pre: found[4] || '' } : null
    }
    function isNewerVersion(remote, installed) {
      const a = versionParts(remote), b = versionParts(installed)
      if (!a || !b) return null
      for (let i = 0; i < 3; i++) {
        if (a.numbers[i] !== b.numbers[i]) return a.numbers[i] > b.numbers[i]
      }
      if (!a.pre && b.pre) return true
      if (a.pre && !b.pre) return false
      if (a.pre && b.pre) {
        const aa = a.pre.split('.'), bb = b.pre.split('.')
        for (let i = 0; i < Math.max(aa.length, bb.length); i++) {
          if (aa[i] === undefined) return false
          if (bb[i] === undefined) return true
          if (aa[i] === bb[i]) continue
          const an = /^\d+$/.test(aa[i]), bn = /^\d+$/.test(bb[i])
          if (an && bn) return Number(aa[i]) > Number(bb[i])
          if (an !== bn) return !an
          return aa[i] > bb[i]
        }
      }
      return false
    }
    /**
     * Every generated Harness Remote method resolves to `RemoteResult<T>`:
     * `{ ok: true, value }` or `{ ok: false, error }`. Never treat the envelope
     * itself as the value.
     */
    function remoteValue(answer, label) {
      if (answer && answer.ok === true) return answer.value
      const error = answer && answer.ok === false ? answer.error : undefined
      const reason = error && (error.message || error.code)
      throw new Error(label + ' failed: ' + (reason ? String(reason) : 'invalid Host response'))
    }
    const suiteUpdateTranslations = {
      "en": {
        "checkingRelease": "Checking GitHub Releases…",
        "available": "Update available: v{version}",
        "current": "Up to date",
        "unreleased": "No published stable release yet",
        "checkError": "Could not check for updates",
        "idle": "Not checked yet",
        "pinned": "Git, pinned to {commit}",
        "unpinned": "Git, not pinned to a commit (in-app update unavailable)",
        "registry": "Registry",
        "foreign": "Another repository",
        "missing": "Not listed by the Host",
        "unavailableDetail": "Unavailable ({message})",
        "checking": "Checking…",
        "section": "Suite updates",
        "heading": "Suite updates (GitHub Releases)",
        "checkAria": "Check for plugin updates",
        "checkAgain": "↻ Check again",
        "installed": "Installed (Host)",
        "browser": "Browser module",
        "latest": "Latest stable release",
        "checked": "Last checked",
        "method": "Update method",
        "unavailable": "Unavailable",
        "mismatch": "The Host reports v{host} but this window runs browser module v{browser}. Reload the window or restart Harness so both halves run the same version.",
        "updateNow": "Update now",
        "verifying": "Verifying the release and this installation…",
        "migration1": "Harness can update a Git-installed bundle in place only when it was installed from a spec pinned to a full 40-character commit. Nothing was changed.",
        "migration2": "One-time migration (manual, at your discretion): note which components are switched on, Uninstall this bundle from this page, then use Add plugin with the pinned spec shown below, and switch the components back on.",
        "migration3": "My Profile settings are stored in this Harness Profile's configuration and uninstalling may remove them. If you use My Profile, first export a JSON backup from My Profile → Backup & Restore (it includes your current draft and is not encrypted). If the pinned install fails, reinstall from the same spec or from the original source.",
        "pinnedFor": "Pinned spec for v{version}:",
        "confirmTitle": "Confirm suite update",
        "confirmPrompt": "Install v{latest} over v{current} through the Harness Plugins Host?",
        "rollbackHint": "The Host removes the installed version, installs the pinned commit, and reinstalls the current version if that fails. A restart may be required.",
        "pinnedSpec": "Pinned spec: {spec}",
        "confirm": "Confirm update",
        "cancel": "Cancel",
        "installing": "Updating through Harness Plugin Manager…",
        "done": "Host applied the update to v{version}.",
        "doneRestart": "Host applied the update to v{version}; restart Harness to finish.",
        "schedule": "Checks stable GitHub Releases automatically on startup and every 24 hours. Nothing is installed without your confirmation, and installation is always performed by Harness itself.",
        "releases": "View published releases",
        "untrusted": "Untrusted or unsupported release metadata",
        "offline": "This device appears to be offline",
        "unreachable": "GitHub could not be reached ({message})",
        "rateLimited": "GitHub refused the request (HTTP {status}, possibly rate limited). Try again later",
        "http": "GitHub returned HTTP {status}",
        "unreadable": "GitHub returned an unreadable response",
        "invalidVersion": "Invalid release version",
        "noRelease": "No approved newer release",
        "invalidCommit": "Invalid release commit",
        "manifestMismatch": "Release manifest does not match the expected package",
        "noAccess": "Plugin management access is not available in this window",
        "notInstalled": "This bundle is not listed as installed by the Host",
        "foreignInstall": "This bundle was installed from another repository; it will not be updated from here",
        "registryInstall": "This copy is managed from a registry; use the native Versions section",
        "changedVersion": "Installed bundle version changed; reopen Plugins and check again",
        "alreadyMatches": "The installed commit already matches this release",
        "noUpdateAccess": "This window may not update plugins; use the owner session",
        "releaseChanged": "Published release changed; check again and reconfirm",
        "commitChanged": "Release commit changed; check again and reconfirm",
        "installedChanged": "Installed bundle changed; reopen Plugins and reconfirm",
        "restoreFailed": "The new version did not install{code}; the Host could not reinstall the previous version. Reinstall it from the Plugins page",
        "restored": "The new version did not install{code}; the Host reinstalled the previous version",
        "hostOutcome": "Host reported {state}{code} at the {step} step",
        "outcomeFailed": "failed",
        "outcomeCancelled": "cancelled",
        "stepCheck": "check",
        "stepRemove": "remove",
        "stepInstall": "install",
        "stepUpdate": "update",
        "unknownOutcome": "Update outcome not confirmed. Check the native Plugins page",
        "listFailed": "Plugin list failed: {reason}",
        "hostFailed": "Host update failed: {reason}",
        "listInvalid": "Plugin list failed: invalid Host response",
        "hostInvalid": "Host update failed: invalid Host response",
        "external": "{message}"
      },
      "ar": {
        "checkingRelease": "جارٍ التحقق من إصدارات GitHub…",
        "available": "تحديث متاح: v{version}",
        "current": "محدّث",
        "unreleased": "لا يوجد إصدار مستقر منشور بعد",
        "checkError": "تعذّر التحقق من التحديثات",
        "idle": "لم يتم التحقق بعد",
        "pinned": "Git، مثبت عند {commit}",
        "unpinned": "Git، غير مثبت عند Commit محدد (التحديث داخل التطبيق غير متاح)",
        "registry": "سجل الحزم",
        "foreign": "مستودع آخر",
        "missing": "غير مدرج لدى المضيف",
        "unavailableDetail": "غير متاح ({message})",
        "checking": "جارٍ التحقق…",
        "section": "تحديثات الحزمة",
        "heading": "تحديثات الحزمة (إصدارات GitHub)",
        "checkAria": "التحقق من تحديثات الإضافات",
        "checkAgain": "↻ التحقق مجددًا",
        "installed": "المثبت (المضيف)",
        "browser": "وحدة المتصفح",
        "latest": "أحدث إصدار مستقر",
        "checked": "آخر تحقق",
        "method": "طريقة التحديث",
        "unavailable": "غير متاح",
        "mismatch": "يبلغ المضيف عن v{host} بينما تعمل هذه النافذة بوحدة المتصفح v{browser}. أعد تحميل النافذة أو تشغيل Harness لتوحيد الإصدارين.",
        "updateNow": "حدّث الآن",
        "verifying": "جارٍ التحقق من الإصدار والتثبيت الحالي…",
        "migration1": "يمكن لـ Harness تحديث الحزمة المثبتة عبر Git في مكانها فقط إذا ثُبّتت بمواصفة تشير إلى Commit كامل من 40 محرفًا. لم يتغير شيء.",
        "migration2": "ترحيل لمرة واحدة (يدوي واختياري): سجّل المكونات المفعلة، وأزل الحزمة من هذه الصفحة، ثم استخدم إضافة مكوّن بالمواصفة المثبتة أدناه وأعد تفعيل المكونات.",
        "migration3": "تُحفظ إعدادات الملف الشخصي (My Profile) في ملف Harness الحالي وقد تؤدي الإزالة إلى حذفها. صدّر أولًا نسخة JSON احتياطية من «الملف الشخصي ← النسخ والاستعادة» (تشمل المسودة الحالية وغير مشفرة). إذا فشل التثبيت بالمواصفة المثبتة، فأعد التثبيت منها أو من المصدر الأصلي.",
        "pinnedFor": "المواصفة المثبتة للإصدار v{version}:",
        "confirmTitle": "تأكيد تحديث الحزمة",
        "confirmPrompt": "تثبيت v{latest} بدلًا من v{current} عبر مضيف إضافات Harness؟",
        "rollbackHint": "يزيل المضيف الإصدار المثبت ويثبت Commit المحدد، ويعيد تثبيت الإصدار الحالي إذا فشل ذلك. قد يلزم إعادة التشغيل.",
        "pinnedSpec": "المواصفة المثبتة: {spec}",
        "confirm": "تأكيد التحديث",
        "cancel": "إلغاء",
        "installing": "جارٍ التحديث عبر مدير إضافات Harness…",
        "done": "طبّق المضيف التحديث إلى v{version}.",
        "doneRestart": "طبّق المضيف التحديث إلى v{version}؛ أعد تشغيل Harness لإكماله.",
        "schedule": "يتم التحقق تلقائيًا من إصدارات GitHub المستقرة عند بدء التشغيل وكل 24 ساعة. لا يتم تثبيت شيء دون تأكيدك، ويتولى Harness التثبيت دائمًا.",
        "releases": "عرض الإصدارات المنشورة",
        "untrusted": "بيانات الإصدار غير موثوقة أو غير مدعومة",
        "offline": "يبدو أن الجهاز غير متصل بالإنترنت",
        "unreachable": "تعذّر الوصول إلى GitHub ({message})",
        "rateLimited": "رفض GitHub الطلب (HTTP {status}، ربما بسبب حد الطلبات). حاول لاحقًا",
        "http": "أعاد GitHub رمز HTTP {status}",
        "unreadable": "أعاد GitHub استجابة غير قابلة للقراءة",
        "invalidVersion": "إصدار غير صالح",
        "noRelease": "لا يوجد إصدار أحدث معتمد",
        "invalidCommit": "Commit الإصدار غير صالح",
        "manifestMismatch": "بيان الإصدار لا يطابق الحزمة المتوقعة",
        "noAccess": "لا تتوفر صلاحية إدارة الإضافات في هذه النافذة",
        "notInstalled": "الحزمة غير مدرجة كمثبتة لدى المضيف",
        "foreignInstall": "ثُبتت الحزمة من مستودع آخر؛ لن تُحدث من هنا",
        "registryInstall": "تدار هذه النسخة من سجل الحزم؛ استخدم قسم الإصدارات الأصلي",
        "changedVersion": "تغير الإصدار المثبت؛ أعد فتح الإضافات وتحقق مجددًا",
        "alreadyMatches": "Commit المثبت يطابق الإصدار بالفعل",
        "noUpdateAccess": "لا تسمح هذه النافذة بتحديث الإضافات؛ استخدم جلسة المالك",
        "releaseChanged": "تغير الإصدار المنشور؛ تحقق وأكد مجددًا",
        "commitChanged": "تغير Commit الإصدار؛ تحقق وأكد مجددًا",
        "installedChanged": "تغيرت الحزمة المثبتة؛ أعد فتح الإضافات وأكد مجددًا",
        "restoreFailed": "لم يُثبت الإصدار الجديد{code}؛ تعذّر على المضيف إعادة تثبيت الإصدار السابق. أعد تثبيته من صفحة الإضافات",
        "restored": "لم يُثبت الإصدار الجديد{code}؛ أعاد المضيف تثبيت الإصدار السابق",
        "hostOutcome": "أبلغ المضيف عن {state}{code} في خطوة {step}",
        "outcomeFailed": "فشل",
        "outcomeCancelled": "إلغاء العملية",
        "stepCheck": "التحقق",
        "stepRemove": "الإزالة",
        "stepInstall": "التثبيت",
        "stepUpdate": "التحديث",
        "unknownOutcome": "لم تتأكد نتيجة التحديث. راجع صفحة الإضافات الأصلية",
        "listFailed": "تعذّر جلب قائمة الإضافات: {reason}",
        "hostFailed": "فشل تحديث المضيف: {reason}",
        "listInvalid": "تعذّر جلب قائمة الإضافات: استجابة المضيف غير صالحة",
        "hostInvalid": "فشل تحديث المضيف: استجابة المضيف غير صالحة",
        "external": "{message}"
      },
      "zh": {
        "checkingRelease": "正在检查 GitHub 发布版本…",
        "available": "有可用更新：v{version}",
        "current": "已是最新版本",
        "unreleased": "尚无已发布的稳定版本",
        "checkError": "无法检查更新",
        "idle": "尚未检查",
        "pinned": "Git，固定到 {commit}",
        "unpinned": "Git，未固定到提交（无法在应用内更新）",
        "registry": "软件包注册表",
        "foreign": "其他仓库",
        "missing": "主机未列出",
        "unavailableDetail": "不可用（{message}）",
        "checking": "正在检查…",
        "section": "套件更新",
        "heading": "套件更新（GitHub 发布版本）",
        "checkAria": "检查插件更新",
        "checkAgain": "↻ 重新检查",
        "installed": "已安装（主机）",
        "browser": "浏览器模块",
        "latest": "最新稳定版本",
        "checked": "上次检查",
        "method": "更新方式",
        "unavailable": "不可用",
        "mismatch": "主机报告 v{host}，但此窗口运行浏览器模块 v{browser}。请重新加载窗口或重启 Harness，使两者版本一致。",
        "updateNow": "立即更新",
        "verifying": "正在验证发布版本和当前安装…",
        "migration1": "仅当 Git 安装的套件使用固定到完整 40 字符提交的规范时，Harness 才能就地更新。未进行任何更改。",
        "migration2": "一次性迁移（手动、自愿）：记录已启用的组件，在此页面卸载套件，再使用下方固定规范添加插件，然后重新启用组件。",
        "migration3": "个人资料设置保存在当前 Harness 配置文件中，卸载可能将其删除。请先从我的资料 → 备份与恢复导出 JSON 备份（包含当前草稿，未加密）。若固定版本安装失败，请使用相同规范或原始来源重新安装。",
        "pinnedFor": "v{version} 的固定规范：",
        "confirmTitle": "确认套件更新",
        "confirmPrompt": "通过 Harness 插件主机将 v{current} 更新到 v{latest}？",
        "rollbackHint": "主机删除已安装版本、安装固定提交，失败时重新安装当前版本。可能需要重启。",
        "pinnedSpec": "固定规范：{spec}",
        "confirm": "确认更新",
        "cancel": "取消",
        "installing": "正在通过 Harness 插件管理器更新…",
        "done": "主机已应用 v{version} 更新。",
        "doneRestart": "主机已应用 v{version} 更新；重启 Harness 完成更新。",
        "schedule": "启动时及每 24 小时自动检查 GitHub 稳定发布版本。未经确认不会安装任何内容，安装始终由 Harness 完成。",
        "releases": "查看已发布版本",
        "untrusted": "发布元数据不可信或不受支持",
        "offline": "此设备似乎处于离线状态",
        "unreachable": "无法访问 GitHub（{message}）",
        "rateLimited": "GitHub 拒绝请求（HTTP {status}，可能受频率限制）。请稍后重试",
        "http": "GitHub 返回 HTTP {status}",
        "unreadable": "GitHub 返回无法读取的响应",
        "invalidVersion": "发布版本无效",
        "noRelease": "没有已批准的更新版本",
        "invalidCommit": "发布提交无效",
        "manifestMismatch": "发布清单与预期软件包不匹配",
        "noAccess": "此窗口没有插件管理权限",
        "notInstalled": "主机未将此套件列为已安装",
        "foreignInstall": "此套件来自其他仓库；不会在此处更新",
        "registryInstall": "此副本由注册表管理；请使用原生版本部分",
        "changedVersion": "已安装的套件版本发生变化；重新打开插件页面并检查",
        "alreadyMatches": "已安装提交与此发布版本一致",
        "noUpdateAccess": "此窗口无权更新插件；请使用所有者会话",
        "releaseChanged": "已发布版本发生变化；请重新检查并确认",
        "commitChanged": "发布提交发生变化；请重新检查并确认",
        "installedChanged": "已安装套件发生变化；重新打开插件页面并确认",
        "restoreFailed": "新版本未安装{code}；主机无法重新安装旧版本。请从插件页面重新安装",
        "restored": "新版本未安装{code}；主机已重新安装旧版本",
        "hostOutcome": "主机报告在 {step} 步骤的状态为 {state}{code}",
        "outcomeFailed": "失败",
        "outcomeCancelled": "已取消",
        "stepCheck": "检查",
        "stepRemove": "移除",
        "stepInstall": "安装",
        "stepUpdate": "更新",
        "unknownOutcome": "更新结果未确认。请检查原生插件页面",
        "listFailed": "插件列表加载失败：{reason}",
        "hostFailed": "主机更新失败：{reason}",
        "listInvalid": "插件列表加载失败：主机响应无效",
        "hostInvalid": "主机更新失败：主机响应无效",
        "external": "{message}"
      },
      "es": {
        "checkingRelease": "Comprobando versiones de GitHub…",
        "available": "Actualización disponible: v{version}",
        "current": "Actualizado",
        "unreleased": "Aún no hay versiones estables publicadas",
        "checkError": "No se pudo comprobar si hay actualizaciones",
        "idle": "Aún no se ha comprobado",
        "pinned": "Git, fijado a {commit}",
        "unpinned": "Git, sin commit fijado (actualización en la aplicación no disponible)",
        "registry": "Registro de paquetes",
        "foreign": "Otro repositorio",
        "missing": "No listado por el host",
        "unavailableDetail": "No disponible ({message})",
        "checking": "Comprobando…",
        "section": "Actualizaciones de la suite",
        "heading": "Actualizaciones de la suite (versiones de GitHub)",
        "checkAria": "Comprobar actualizaciones de complementos",
        "checkAgain": "↻ Comprobar de nuevo",
        "installed": "Instalado (host)",
        "browser": "Módulo del navegador",
        "latest": "Última versión estable",
        "checked": "Última comprobación",
        "method": "Método de actualización",
        "unavailable": "No disponible",
        "mismatch": "El host indica v{host}, pero esta ventana ejecuta el módulo v{browser}. Recarga la ventana o reinicia Harness para igualar las versiones.",
        "updateNow": "Actualizar ahora",
        "verifying": "Verificando la versión y esta instalación…",
        "migration1": "Harness solo puede actualizar in situ una suite instalada por Git si la especificación está fijada a un commit completo de 40 caracteres. No se ha cambiado nada.",
        "migration2": "Migración única (manual y opcional): anota los componentes activos, desinstala la suite desde esta página, usa Añadir complemento con la especificación fijada de abajo y vuelve a activar los componentes.",
        "migration3": "Los ajustes de Mi perfil están en este perfil de Harness y la desinstalación puede eliminarlos. Exporta primero una copia JSON desde Mi perfil → Copia de seguridad y restauración (incluye el borrador actual y no está cifrada). Si falla la instalación fijada, reinstala desde la misma especificación o el origen original.",
        "pinnedFor": "Especificación fijada para v{version}:",
        "confirmTitle": "Confirmar actualización de la suite",
        "confirmPrompt": "¿Instalar v{latest} sobre v{current} mediante el host de complementos de Harness?",
        "rollbackHint": "El host elimina la versión instalada, instala el commit fijado y reinstala la versión actual si falla. Puede ser necesario reiniciar.",
        "pinnedSpec": "Especificación fijada: {spec}",
        "confirm": "Confirmar actualización",
        "cancel": "Cancelar",
        "installing": "Actualizando mediante el gestor de complementos de Harness…",
        "done": "El host aplicó la actualización a v{version}.",
        "doneRestart": "El host aplicó la actualización a v{version}; reinicia Harness para terminar.",
        "schedule": "Comprueba versiones estables de GitHub al iniciar y cada 24 horas. Nada se instala sin tu confirmación y Harness realiza siempre la instalación.",
        "releases": "Ver versiones publicadas",
        "untrusted": "Metadatos de versión no fiables o incompatibles",
        "offline": "Este dispositivo parece estar sin conexión",
        "unreachable": "No se pudo acceder a GitHub ({message})",
        "rateLimited": "GitHub rechazó la solicitud (HTTP {status}, posible límite de frecuencia). Inténtalo más tarde",
        "http": "GitHub devolvió HTTP {status}",
        "unreadable": "GitHub devolvió una respuesta ilegible",
        "invalidVersion": "Versión no válida",
        "noRelease": "No hay una versión posterior aprobada",
        "invalidCommit": "Commit de versión no válido",
        "manifestMismatch": "El manifiesto no coincide con el paquete esperado",
        "noAccess": "Esta ventana no tiene acceso a la gestión de complementos",
        "notInstalled": "El host no lista esta suite como instalada",
        "foreignInstall": "La suite se instaló desde otro repositorio; no se actualizará aquí",
        "registryInstall": "Esta copia se gestiona desde un registro; usa la sección nativa Versiones",
        "changedVersion": "La versión instalada cambió; vuelve a abrir Complementos y comprueba",
        "alreadyMatches": "El commit instalado ya coincide con esta versión",
        "noUpdateAccess": "Esta ventana no puede actualizar complementos; usa la sesión del propietario",
        "releaseChanged": "La versión publicada cambió; comprueba y confirma de nuevo",
        "commitChanged": "El commit de versión cambió; comprueba y confirma de nuevo",
        "installedChanged": "La suite instalada cambió; vuelve a abrir Complementos y confirma",
        "restoreFailed": "La versión nueva no se instaló{code}; el host no pudo reinstalar la anterior. Reinstálala desde Complementos",
        "restored": "La versión nueva no se instaló{code}; el host reinstaló la anterior",
        "hostOutcome": "El host informó de {state}{code} en la etapa de {step}.",
        "outcomeFailed": "un fallo",
        "outcomeCancelled": "una cancelación",
        "stepCheck": "comprobación",
        "stepRemove": "eliminación",
        "stepInstall": "instalación",
        "stepUpdate": "actualización",
        "unknownOutcome": "Resultado de actualización no confirmado. Consulta la página nativa Complementos",
        "listFailed": "Error al listar complementos: {reason}",
        "hostFailed": "Error de actualización del host: {reason}",
        "listInvalid": "Error al listar complementos: respuesta del host no válida",
        "hostInvalid": "Error de actualización del host: respuesta del host no válida",
        "external": "{message}"
      },
      "fr": {
        "checkingRelease": "Vérification des versions GitHub…",
        "available": "Mise à jour disponible : v{version}",
        "current": "À jour",
        "unreleased": "Aucune version stable publiée",
        "checkError": "Impossible de vérifier les mises à jour",
        "idle": "Pas encore vérifié",
        "pinned": "Git, fixé à {commit}",
        "unpinned": "Git, sans commit fixé (mise à jour intégrée indisponible)",
        "registry": "Registre de paquets",
        "foreign": "Autre dépôt",
        "missing": "Non répertorié par l’hôte",
        "unavailableDetail": "Indisponible ({message})",
        "checking": "Vérification…",
        "section": "Mises à jour de la suite",
        "heading": "Mises à jour de la suite (versions GitHub)",
        "checkAria": "Vérifier les mises à jour des modules",
        "checkAgain": "↻ Vérifier à nouveau",
        "installed": "Installé (hôte)",
        "browser": "Module navigateur",
        "latest": "Dernière version stable",
        "checked": "Dernière vérification",
        "method": "Méthode de mise à jour",
        "unavailable": "Indisponible",
        "mismatch": "L’hôte indique v{host}, mais cette fenêtre exécute le module v{browser}. Rechargez la fenêtre ou redémarrez Harness pour aligner les versions.",
        "updateNow": "Mettre à jour",
        "verifying": "Vérification de la version et de cette installation…",
        "migration1": "Harness peut mettre à jour sur place une suite Git uniquement si elle a été installée avec une spécification fixée à un commit complet de 40 caractères. Rien n’a été modifié.",
        "migration2": "Migration unique (manuelle, facultative) : notez les composants actifs, désinstallez la suite sur cette page, ajoutez le module avec la spécification fixée ci-dessous, puis réactivez les composants.",
        "migration3": "Les paramètres de Mon profil résident dans la configuration de ce profil Harness ; la désinstallation peut les supprimer. Exportez d’abord une sauvegarde JSON dans Mon profil → Sauvegarde et restauration (elle contient le brouillon actuel et n’est pas chiffrée). En cas d’échec, réinstallez avec la même spécification ou la source d’origine.",
        "pinnedFor": "Spécification fixée pour v{version} :",
        "confirmTitle": "Confirmer la mise à jour de la suite",
        "confirmPrompt": "Installer v{latest} à la place de v{current} via l’hôte de modules Harness ?",
        "rollbackHint": "L’hôte supprime la version installée, installe le commit fixé et réinstalle la version actuelle en cas d’échec. Un redémarrage peut être nécessaire.",
        "pinnedSpec": "Spécification fixée : {spec}",
        "confirm": "Confirmer la mise à jour",
        "cancel": "Annuler",
        "installing": "Mise à jour via le gestionnaire de modules Harness…",
        "done": "L’hôte a appliqué la mise à jour vers v{version}.",
        "doneRestart": "L’hôte a appliqué la mise à jour vers v{version} ; redémarrez Harness pour terminer.",
        "schedule": "Vérifie automatiquement les versions stables GitHub au démarrage et toutes les 24 heures. Rien n’est installé sans votre confirmation ; Harness effectue toujours l’installation.",
        "releases": "Voir les versions publiées",
        "untrusted": "Métadonnées de version non fiables ou non prises en charge",
        "offline": "Cet appareil semble hors ligne",
        "unreachable": "Impossible de joindre GitHub ({message})",
        "rateLimited": "GitHub a refusé la requête (HTTP {status}, limitation possible). Réessayez plus tard",
        "http": "GitHub a renvoyé HTTP {status}",
        "unreadable": "GitHub a renvoyé une réponse illisible",
        "invalidVersion": "Version de publication invalide",
        "noRelease": "Aucune version plus récente approuvée",
        "invalidCommit": "Commit de publication invalide",
        "manifestMismatch": "Le manifeste ne correspond pas au paquet attendu",
        "noAccess": "La gestion des modules n’est pas accessible dans cette fenêtre",
        "notInstalled": "La suite n’est pas répertoriée comme installée par l’hôte",
        "foreignInstall": "La suite provient d’un autre dépôt ; elle ne sera pas mise à jour ici",
        "registryInstall": "Cette copie est gérée par un registre ; utilisez la section native Versions",
        "changedVersion": "La version installée a changé ; rouvrez Modules et vérifiez à nouveau",
        "alreadyMatches": "Le commit installé correspond déjà à cette version",
        "noUpdateAccess": "Cette fenêtre ne peut pas mettre à jour les modules ; utilisez la session du propriétaire",
        "releaseChanged": "La version publiée a changé ; vérifiez et confirmez à nouveau",
        "commitChanged": "Le commit de publication a changé ; vérifiez et confirmez à nouveau",
        "installedChanged": "La suite installée a changé ; rouvrez Modules et confirmez",
        "restoreFailed": "La nouvelle version n’a pas été installée{code} ; l’hôte n’a pas pu réinstaller la précédente. Réinstallez-la depuis Modules",
        "restored": "La nouvelle version n’a pas été installée{code} ; l’hôte a réinstallé la précédente",
        "hostOutcome": "L’hôte a signalé {state}{code} à l’étape de {step}.",
        "outcomeFailed": "un échec",
        "outcomeCancelled": "une annulation",
        "stepCheck": "vérification",
        "stepRemove": "suppression",
        "stepInstall": "installation",
        "stepUpdate": "mise à jour",
        "unknownOutcome": "Résultat de mise à jour non confirmé. Consultez la page native Modules",
        "listFailed": "Échec de la liste des modules : {reason}",
        "hostFailed": "Échec de la mise à jour de l’hôte : {reason}",
        "listInvalid": "Échec de la liste des modules : réponse de l’hôte invalide",
        "hostInvalid": "Échec de la mise à jour de l’hôte : réponse de l’hôte invalide",
        "external": "{message}"
      },
      "de": {
        "checkingRelease": "GitHub-Releases werden geprüft…",
        "available": "Update verfügbar: v{version}",
        "current": "Aktuell",
        "unreleased": "Noch kein stabiles Release veröffentlicht",
        "checkError": "Updates konnten nicht geprüft werden",
        "idle": "Noch nicht geprüft",
        "pinned": "Git, fixiert auf {commit}",
        "unpinned": "Git, nicht auf Commit fixiert (Update in der App nicht verfügbar)",
        "registry": "Paketregistrierung",
        "foreign": "Anderes Repository",
        "missing": "Vom Host nicht aufgeführt",
        "unavailableDetail": "Nicht verfügbar ({message})",
        "checking": "Wird geprüft…",
        "section": "Suite-Updates",
        "heading": "Suite-Updates (GitHub-Releases)",
        "checkAria": "Plug-in-Updates prüfen",
        "checkAgain": "↻ Erneut prüfen",
        "installed": "Installiert (Host)",
        "browser": "Browsermodul",
        "latest": "Neuestes stabiles Release",
        "checked": "Zuletzt geprüft",
        "method": "Update-Methode",
        "unavailable": "Nicht verfügbar",
        "mismatch": "Der Host meldet v{host}, dieses Fenster verwendet jedoch Browsermodul v{browser}. Laden Sie das Fenster neu oder starten Sie Harness neu, damit beide Versionen übereinstimmen.",
        "updateNow": "Jetzt aktualisieren",
        "verifying": "Release und Installation werden geprüft…",
        "migration1": "Harness kann eine Git-installierte Suite nur direkt aktualisieren, wenn die Installationsspezifikation auf einen vollständigen Commit mit 40 Zeichen fixiert ist. Nichts wurde geändert.",
        "migration2": "Einmalige Migration (manuell, optional): Notieren Sie aktive Komponenten, deinstallieren Sie die Suite auf dieser Seite, fügen Sie das Plug-in mit der unten fixierten Spezifikation hinzu und aktivieren Sie die Komponenten erneut.",
        "migration3": "Die Profileinstellungen werden in diesem Harness-Profil gespeichert und können bei der Deinstallation entfernt werden. Exportieren Sie zuerst eine JSON-Sicherung über Mein Profil → Sicherung und Wiederherstellung (enthält den aktuellen Entwurf und ist unverschlüsselt). Schlägt die fixierte Installation fehl, installieren Sie erneut mit derselben Spezifikation oder ursprünglichen Quelle.",
        "pinnedFor": "Fixierte Spezifikation für v{version}:",
        "confirmTitle": "Suite-Update bestätigen",
        "confirmPrompt": "v{latest} über v{current} mittels Harness-Plug-in-Host installieren?",
        "rollbackHint": "Der Host entfernt die installierte Version, installiert den fixierten Commit und installiert bei einem Fehler die bisherige Version erneut. Ein Neustart kann erforderlich sein.",
        "pinnedSpec": "Fixierte Spezifikation: {spec}",
        "confirm": "Update bestätigen",
        "cancel": "Abbrechen",
        "installing": "Update über den Harness-Plug-in-Manager…",
        "done": "Der Host hat das Update auf v{version} angewendet.",
        "doneRestart": "Der Host hat das Update auf v{version} angewendet; starten Sie Harness zum Abschluss neu.",
        "schedule": "Prüft stabile GitHub-Releases beim Start und alle 24 Stunden automatisch. Ohne Bestätigung wird nichts installiert; die Installation erfolgt immer durch Harness.",
        "releases": "Veröffentlichte Releases anzeigen",
        "untrusted": "Nicht vertrauenswürdige oder nicht unterstützte Release-Metadaten",
        "offline": "Dieses Gerät scheint offline zu sein",
        "unreachable": "GitHub konnte nicht erreicht werden ({message})",
        "rateLimited": "GitHub lehnte die Anfrage ab (HTTP {status}, möglicherweise Ratenlimit). Versuchen Sie es später erneut",
        "http": "GitHub meldete HTTP {status}",
        "unreadable": "GitHub lieferte eine unlesbare Antwort",
        "invalidVersion": "Ungültige Release-Version",
        "noRelease": "Kein freigegebenes neueres Release",
        "invalidCommit": "Ungültiger Release-Commit",
        "manifestMismatch": "Release-Manifest entspricht nicht dem erwarteten Paket",
        "noAccess": "Plug-in-Verwaltung ist in diesem Fenster nicht verfügbar",
        "notInstalled": "Der Host führt diese Suite nicht als installiert auf",
        "foreignInstall": "Diese Suite stammt aus einem anderen Repository; hier erfolgt kein Update",
        "registryInstall": "Diese Kopie wird über eine Registrierung verwaltet; verwenden Sie den nativen Versionsbereich",
        "changedVersion": "Installierte Suite-Version geändert; öffnen Sie Plug-ins erneut und prüfen Sie",
        "alreadyMatches": "Installierter Commit entspricht bereits diesem Release",
        "noUpdateAccess": "Dieses Fenster darf keine Plug-ins aktualisieren; verwenden Sie die Eigentümersitzung",
        "releaseChanged": "Veröffentlichtes Release geändert; erneut prüfen und bestätigen",
        "commitChanged": "Release-Commit geändert; erneut prüfen und bestätigen",
        "installedChanged": "Installierte Suite geändert; öffnen Sie Plug-ins erneut und bestätigen Sie",
        "restoreFailed": "Neue Version nicht installiert{code}; der Host konnte die vorherige Version nicht erneut installieren. Installieren Sie sie über die Plug-in-Seite",
        "restored": "Neue Version nicht installiert{code}; der Host hat die vorherige Version erneut installiert",
        "hostOutcome": "Host meldete {state}{code} beim Schritt {step}",
        "outcomeFailed": "fehlgeschlagen",
        "outcomeCancelled": "abgebrochen",
        "stepCheck": "Prüfung",
        "stepRemove": "Entfernung",
        "stepInstall": "Installation",
        "stepUpdate": "Aktualisierung",
        "unknownOutcome": "Update-Ergebnis nicht bestätigt. Prüfen Sie die native Plug-in-Seite",
        "listFailed": "Plug-in-Liste fehlgeschlagen: {reason}",
        "hostFailed": "Host-Update fehlgeschlagen: {reason}",
        "listInvalid": "Plug-in-Liste fehlgeschlagen: ungültige Host-Antwort",
        "hostInvalid": "Host-Update fehlgeschlagen: ungültige Host-Antwort",
        "external": "{message}"
      },
      "ja": {
        "checkingRelease": "GitHub リリースを確認中…",
        "available": "更新あり：v{version}",
        "current": "最新です",
        "unreleased": "公開済みの安定版はまだありません",
        "checkError": "更新を確認できませんでした",
        "idle": "未確認",
        "pinned": "Git、{commit} に固定",
        "unpinned": "Git、コミット未固定（アプリ内更新不可）",
        "registry": "パッケージレジストリ",
        "foreign": "別のリポジトリ",
        "missing": "ホストの一覧にありません",
        "unavailableDetail": "利用不可（{message}）",
        "checking": "確認中…",
        "section": "スイートの更新",
        "heading": "スイートの更新（GitHub リリース）",
        "checkAria": "プラグインの更新を確認",
        "checkAgain": "↻ 再確認",
        "installed": "インストール済み（ホスト）",
        "browser": "ブラウザモジュール",
        "latest": "最新の安定版",
        "checked": "最終確認",
        "method": "更新方法",
        "unavailable": "利用不可",
        "mismatch": "ホストは v{host} を報告していますが、このウィンドウはブラウザモジュール v{browser} を実行しています。ウィンドウを再読み込みするか Harness を再起動してバージョンを一致させてください。",
        "updateNow": "今すぐ更新",
        "verifying": "リリースと現在のインストールを検証中…",
        "migration1": "Harness が Git からインストールしたスイートをその場で更新できるのは、40 文字の完全なコミットに固定された仕様でインストールされた場合のみです。変更はありません。",
        "migration2": "一度限りの移行（手動、任意）：有効なコンポーネントを記録し、このページでスイートをアンインストールし、下の固定仕様でプラグインを追加してコンポーネントを再度有効にしてください。",
        "migration3": "マイプロフィール設定は現在の Harness プロファイルに保存され、アンインストールで削除される場合があります。マイプロフィール → バックアップと復元で JSON バックアップ（現在の下書きを含み、暗号化なし）を先にエクスポートしてください。固定版のインストールに失敗した場合は同じ仕様または元のソースから再インストールしてください。",
        "pinnedFor": "v{version} の固定仕様：",
        "confirmTitle": "スイートの更新を確認",
        "confirmPrompt": "Harness プラグインホストで v{current} を v{latest} に更新しますか？",
        "rollbackHint": "ホストは現在のバージョンを削除し固定コミットをインストールし、失敗した場合は現在のバージョンを再インストールします。再起動が必要な場合があります。",
        "pinnedSpec": "固定仕様：{spec}",
        "confirm": "更新を確認",
        "cancel": "キャンセル",
        "installing": "Harness プラグインマネージャーで更新中…",
        "done": "ホストが v{version} への更新を適用しました。",
        "doneRestart": "ホストが v{version} への更新を適用しました。完了するには Harness を再起動してください。",
        "schedule": "起動時および24時間ごとに GitHub の安定版を自動確認します。確認なしでインストールされることはなく、インストールは常に Harness が実行します。",
        "releases": "公開済みリリースを表示",
        "untrusted": "信頼できない、または非対応のリリース情報",
        "offline": "この端末はオフラインのようです",
        "unreachable": "GitHub に接続できませんでした（{message}）",
        "rateLimited": "GitHub がリクエストを拒否しました（HTTP {status}、レート制限の可能性）。後で再試行してください",
        "http": "GitHub が HTTP {status} を返しました",
        "unreadable": "GitHub が読み取れない応答を返しました",
        "invalidVersion": "無効なリリースバージョン",
        "noRelease": "承認済みの新しいリリースがありません",
        "invalidCommit": "無効なリリースコミット",
        "manifestMismatch": "リリースのマニフェストが対象パッケージと一致しません",
        "noAccess": "このウィンドウではプラグイン管理権限がありません",
        "notInstalled": "ホストでこのスイートはインストール済みとして登録されていません",
        "foreignInstall": "別のリポジトリからインストールされています。ここでは更新しません",
        "registryInstall": "このコピーはレジストリで管理されています。標準のバージョンセクションを使用してください",
        "changedVersion": "インストール済みバージョンが変更されました。プラグインを開き直して確認してください",
        "alreadyMatches": "インストール済みコミットはすでにこのリリースと一致しています",
        "noUpdateAccess": "このウィンドウではプラグインを更新できません。所有者セッションを使用してください",
        "releaseChanged": "公開リリースが変更されました。再確認してください",
        "commitChanged": "リリースコミットが変更されました。再確認してください",
        "installedChanged": "インストール済みスイートが変更されました。プラグインを開き直して確認してください",
        "restoreFailed": "新バージョンをインストールできませんでした{code}。ホストは旧バージョンを再インストールできませんでした。プラグインページから再インストールしてください",
        "restored": "新バージョンをインストールできませんでした{code}。ホストは旧バージョンを再インストールしました",
        "hostOutcome": "ホストが {step} の手順で {state}{code} を報告しました",
        "outcomeFailed": "失敗",
        "outcomeCancelled": "キャンセル済み",
        "stepCheck": "確認",
        "stepRemove": "削除",
        "stepInstall": "インストール",
        "stepUpdate": "更新",
        "unknownOutcome": "更新結果を確認できません。標準のプラグインページを確認してください",
        "listFailed": "プラグイン一覧の取得に失敗：{reason}",
        "hostFailed": "ホストの更新に失敗：{reason}",
        "listInvalid": "プラグイン一覧の取得に失敗：無効なホスト応答",
        "hostInvalid": "ホストの更新に失敗：無効なホスト応答",
        "external": "{message}"
      },
      "ru": {
        "checkingRelease": "Проверка релизов GitHub…",
        "available": "Доступно обновление: v{version}",
        "current": "Актуальная версия",
        "unreleased": "Стабильные релизы пока не опубликованы",
        "checkError": "Не удалось проверить обновления",
        "idle": "Проверка ещё не выполнена",
        "pinned": "Git, закреплено за {commit}",
        "unpinned": "Git, без закреплённого коммита (обновление в приложении недоступно)",
        "registry": "Реестр пакетов",
        "foreign": "Другой репозиторий",
        "missing": "Не указано хостом",
        "unavailableDetail": "Недоступно ({message})",
        "checking": "Проверка…",
        "section": "Обновления набора",
        "heading": "Обновления набора (релизы GitHub)",
        "checkAria": "Проверить обновления плагинов",
        "checkAgain": "↻ Проверить снова",
        "installed": "Установлено (хост)",
        "browser": "Модуль браузера",
        "latest": "Последний стабильный релиз",
        "checked": "Последняя проверка",
        "method": "Способ обновления",
        "unavailable": "Недоступно",
        "mismatch": "Хост сообщает v{host}, но это окно использует модуль браузера v{browser}. Перезагрузите окно или перезапустите Harness для согласования версий.",
        "updateNow": "Обновить сейчас",
        "verifying": "Проверка релиза и текущей установки…",
        "migration1": "Harness может обновить установленный из Git набор на месте только при спецификации, закреплённой за полным 40-символьным коммитом. Ничего не изменено.",
        "migration2": "Однократная миграция (вручную, по желанию): запишите включённые компоненты, удалите набор на этой странице, добавьте плагин с закреплённой спецификацией ниже и снова включите компоненты.",
        "migration3": "Настройки профиля хранятся в конфигурации текущего профиля Harness и могут быть удалены при деинсталляции. Сначала экспортируйте резервную копию JSON в Мой профиль → Резервное копирование и восстановление (содержит текущий черновик, не зашифрована). Если установка не удастся, повторите её с той же спецификацией или исходным источником.",
        "pinnedFor": "Закреплённая спецификация для v{version}:",
        "confirmTitle": "Подтвердить обновление набора",
        "confirmPrompt": "Установить v{latest} вместо v{current} через хост плагинов Harness?",
        "rollbackHint": "Хост удаляет установленную версию, устанавливает закреплённый коммит и при сбое переустанавливает текущую версию. Может потребоваться перезапуск.",
        "pinnedSpec": "Закреплённая спецификация: {spec}",
        "confirm": "Подтвердить обновление",
        "cancel": "Отмена",
        "installing": "Обновление через менеджер плагинов Harness…",
        "done": "Хост применил обновление до v{version}.",
        "doneRestart": "Хост применил обновление до v{version}; перезапустите Harness для завершения.",
        "schedule": "Стабильные релизы GitHub проверяются автоматически при запуске и каждые 24 часа. Без подтверждения ничего не устанавливается; установку всегда выполняет Harness.",
        "releases": "Просмотреть опубликованные релизы",
        "untrusted": "Недостоверные или неподдерживаемые метаданные релиза",
        "offline": "Похоже, устройство не подключено к сети",
        "unreachable": "Не удалось связаться с GitHub ({message})",
        "rateLimited": "GitHub отклонил запрос (HTTP {status}, возможно ограничение частоты). Повторите позже",
        "http": "GitHub вернул HTTP {status}",
        "unreadable": "GitHub вернул нечитаемый ответ",
        "invalidVersion": "Недопустимая версия релиза",
        "noRelease": "Нет одобренного более нового релиза",
        "invalidCommit": "Недопустимый коммит релиза",
        "manifestMismatch": "Манифест релиза не соответствует ожидаемому пакету",
        "noAccess": "В этом окне нет доступа к управлению плагинами",
        "notInstalled": "Хост не указывает этот набор как установленный",
        "foreignInstall": "Набор установлен из другого репозитория; здесь обновляться не будет",
        "registryInstall": "Эта копия управляется реестром; используйте стандартный раздел версий",
        "changedVersion": "Установленная версия изменилась; снова откройте плагины и проверьте",
        "alreadyMatches": "Установленный коммит уже соответствует релизу",
        "noUpdateAccess": "В этом окне нельзя обновлять плагины; используйте сеанс владельца",
        "releaseChanged": "Опубликованный релиз изменился; проверьте и подтвердите повторно",
        "commitChanged": "Коммит релиза изменился; проверьте и подтвердите повторно",
        "installedChanged": "Установленный набор изменился; снова откройте плагины и подтвердите",
        "restoreFailed": "Новая версия не установлена{code}; хост не смог переустановить предыдущую. Переустановите её со страницы плагинов",
        "restored": "Новая версия не установлена{code}; хост переустановил предыдущую версию",
        "hostOutcome": "Хост сообщил о {state}{code} на этапе {step}.",
        "outcomeFailed": "сбое",
        "outcomeCancelled": "отмене операции",
        "stepCheck": "проверки",
        "stepRemove": "удаления",
        "stepInstall": "установки",
        "stepUpdate": "обновления",
        "unknownOutcome": "Результат обновления не подтверждён. Проверьте стандартную страницу плагинов",
        "listFailed": "Не удалось получить список плагинов: {reason}",
        "hostFailed": "Обновление хоста не удалось: {reason}",
        "listInvalid": "Не удалось получить список плагинов: неверный ответ хоста",
        "hostInvalid": "Обновление хоста не удалось: неверный ответ хоста",
        "external": "{message}"
      },
      "pt": {
        "checkingRelease": "Verificando versões do GitHub…",
        "available": "Atualização disponível: v{version}",
        "current": "Atualizado",
        "unreleased": "Ainda não há versão estável publicada",
        "checkError": "Não foi possível verificar atualizações",
        "idle": "Ainda não verificado",
        "pinned": "Git, fixado em {commit}",
        "unpinned": "Git, sem commit fixado (atualização no aplicativo indisponível)",
        "registry": "Registro de pacotes",
        "foreign": "Outro repositório",
        "missing": "Não listado pelo host",
        "unavailableDetail": "Indisponível ({message})",
        "checking": "Verificando…",
        "section": "Atualizações da suíte",
        "heading": "Atualizações da suíte (versões do GitHub)",
        "checkAria": "Verificar atualizações de plugins",
        "checkAgain": "↻ Verificar novamente",
        "installed": "Instalado (host)",
        "browser": "Módulo do navegador",
        "latest": "Última versão estável",
        "checked": "Última verificação",
        "method": "Método de atualização",
        "unavailable": "Indisponível",
        "mismatch": "O host informa v{host}, mas esta janela usa o módulo v{browser}. Recarregue a janela ou reinicie o Harness para igualar as versões.",
        "updateNow": "Atualizar agora",
        "verifying": "Verificando a versão e esta instalação…",
        "migration1": "O Harness só pode atualizar no lugar uma suíte instalada pelo Git quando a especificação estiver fixada em um commit completo de 40 caracteres. Nada foi alterado.",
        "migration2": "Migração única (manual e opcional): anote os componentes ativos, desinstale a suíte nesta página, adicione o plugin com a especificação fixada abaixo e reative os componentes.",
        "migration3": "As configurações de Meu perfil estão na configuração deste perfil do Harness e podem ser removidas pela desinstalação. Exporte primeiro um backup JSON em Meu perfil → Backup e restauração (inclui o rascunho atual e não é criptografado). Se a instalação fixada falhar, reinstale pela mesma especificação ou origem original.",
        "pinnedFor": "Especificação fixada para v{version}:",
        "confirmTitle": "Confirmar atualização da suíte",
        "confirmPrompt": "Instalar v{latest} sobre v{current} pelo host de plugins do Harness?",
        "rollbackHint": "O host remove a versão instalada, instala o commit fixado e reinstala a versão atual se houver falha. Pode ser necessário reiniciar.",
        "pinnedSpec": "Especificação fixada: {spec}",
        "confirm": "Confirmar atualização",
        "cancel": "Cancelar",
        "installing": "Atualizando pelo gerenciador de plugins do Harness…",
        "done": "O host aplicou a atualização para v{version}.",
        "doneRestart": "O host aplicou a atualização para v{version}; reinicie o Harness para concluir.",
        "schedule": "Verifica versões estáveis do GitHub automaticamente na inicialização e a cada 24 horas. Nada é instalado sem sua confirmação, e o Harness sempre realiza a instalação.",
        "releases": "Ver versões publicadas",
        "untrusted": "Metadados de versão não confiáveis ou incompatíveis",
        "offline": "Este dispositivo parece estar offline",
        "unreachable": "Não foi possível acessar o GitHub ({message})",
        "rateLimited": "O GitHub recusou a solicitação (HTTP {status}, possível limite de frequência). Tente novamente mais tarde",
        "http": "O GitHub retornou HTTP {status}",
        "unreadable": "O GitHub retornou uma resposta ilegível",
        "invalidVersion": "Versão de lançamento inválida",
        "noRelease": "Não há versão mais recente aprovada",
        "invalidCommit": "Commit de lançamento inválido",
        "manifestMismatch": "O manifesto da versão não corresponde ao pacote esperado",
        "noAccess": "O gerenciamento de plugins não está disponível nesta janela",
        "notInstalled": "O host não lista esta suíte como instalada",
        "foreignInstall": "A suíte foi instalada de outro repositório; não será atualizada aqui",
        "registryInstall": "Esta cópia é gerenciada por um registro; use a seção nativa Versões",
        "changedVersion": "A versão instalada mudou; reabra Plugins e verifique",
        "alreadyMatches": "O commit instalado já corresponde a esta versão",
        "noUpdateAccess": "Esta janela não pode atualizar plugins; use a sessão do proprietário",
        "releaseChanged": "A versão publicada mudou; verifique e confirme novamente",
        "commitChanged": "O commit da versão mudou; verifique e confirme novamente",
        "installedChanged": "A suíte instalada mudou; reabra Plugins e confirme",
        "restoreFailed": "A nova versão não foi instalada{code}; o host não conseguiu reinstalar a anterior. Reinstale-a pela página Plugins",
        "restored": "A nova versão não foi instalada{code}; o host reinstalou a anterior",
        "hostOutcome": "O host informou {state}{code} na etapa {step}",
        "outcomeFailed": "falha",
        "outcomeCancelled": "cancelado",
        "stepCheck": "verificação",
        "stepRemove": "remoção",
        "stepInstall": "instalação",
        "stepUpdate": "atualização",
        "unknownOutcome": "Resultado da atualização não confirmado. Consulte a página nativa Plugins",
        "listFailed": "Falha ao listar plugins: {reason}",
        "hostFailed": "Falha na atualização do host: {reason}",
        "listInvalid": "Falha ao listar plugins: resposta inválida do host",
        "hostInvalid": "Falha na atualização do host: resposta inválida do host",
        "external": "{message}"
      }
    }
    const suiteUpdateOutcomeStates = Object.freeze({failed:'outcomeFailed',cancelled:'outcomeCancelled'})
    const suiteUpdateOutcomeSteps = Object.freeze({check:'stepCheck',remove:'stepRemove',install:'stepInstall',update:'stepUpdate'})
    const suiteUpdateText = (language,key,values={}) => (suiteUpdateTranslations[language]?.[key] ?? suiteUpdateTranslations.en[key] ?? key)
      .replace(/\{(\w+)\}/g,(token,name)=>{
        if (!Object.hasOwn(values,name)) return token
        const value = values[name]
        const labels = key === 'hostOutcome' ? (name === 'state' ? suiteUpdateOutcomeStates : name === 'step' ? suiteUpdateOutcomeSteps : null) : null
        return labels && Object.hasOwn(labels,value) ? suiteUpdateText(language,labels[value]) : String(value)
      })
    const suiteUpdateError = (key,values={}) => Object.assign(new Error(suiteUpdateText('en',key,values)),{suiteUpdateNotice:{key,values}})
    const suiteUpdateFailure = error => error?.suiteUpdateNotice ?? {key:'external',values:{message:String(error?.message || error)}}
    function suiteUpdateRemoteValue(answer,kind) {
      if(answer?.ok===true)return answer.value
      const reason=answer?.ok===false&&(answer.error?.message||answer.error?.code)
      throw reason?suiteUpdateError(kind+'Failed',{reason:String(reason)}):suiteUpdateError(kind+'Invalid')
    }
    function publishVersion(next, expectedGeneration = versionGeneration) {
      if (versionDisposed || expectedGeneration !== versionGeneration) return
      versionSnapshot = Object.freeze(next)
      for (const notify of [...versionListeners]) notify()
    }
    function subscribeVersion(notify) {
      versionListeners.add(notify)
      return () => versionListeners.delete(notify)
    }
    const getVersionSnapshot = () => versionSnapshot
    function getReleaseVersion(payload) {
      if (!payload || payload.draft !== false || payload.prerelease !== false ||
        typeof payload.tag_name !== 'string' || !/^v\d+\.\d+\.\d+$/.test(payload.tag_name)) {
        throw suiteUpdateError('untrusted')
      }
      return payload.tag_name.slice(1)
    }
    const offline = () => typeof navigator === 'object' && navigator !== null && navigator.onLine === false
    async function githubJSON(url) {
      if (offline()) throw suiteUpdateError('offline')
      const signal = typeof AbortSignal !== 'undefined' && typeof AbortSignal.timeout === 'function'
        ? AbortSignal.timeout(10000) : undefined
      let response
      try {
        response = await fetch(url, {
          method:'GET', credentials:'omit', cache:'no-store', redirect:'error', referrerPolicy:'no-referrer',
          headers:{Accept:'application/vnd.github+json'},
          ...signal ? {signal} : {},
        })
      } catch (error) {
        throw suiteUpdateError('unreachable',{message:String(error?.message || error)})
      }
      if (response.status === 404 && url === RELEASE_SOURCE) return null
      if (response.status === 403 || response.status === 429) {
        throw suiteUpdateError('rateLimited',{status:response.status})
      }
      if (!response.ok) throw suiteUpdateError('http',{status:response.status})
      try {
        return await response.json()
      } catch {
        throw suiteUpdateError('unreadable')
      }
    }
    const stamp = () => Date.now()
    function checkRelease(force = false) {
      if (versionDisposed) return Promise.resolve()
      if (inflightCheck) return inflightCheck
      const now = Date.now()
      if (!force && now < nextAllowedCheck) return Promise.resolve()
      nextAllowedCheck = now + CHECK_INTERVAL
      const generation = versionGeneration
      publishVersion({...versionSnapshot, phase:'checking'}, generation)
      const task = (async () => {
        try {
          const release = await githubJSON(RELEASE_SOURCE)
          if (!release) {
            publishVersion({phase:'unreleased', checked:stamp()}, generation)
            return
          }
          const latest = getReleaseVersion(release)
          if (isNewerVersion(latest, INSTALLED_VERSION) === null) throw suiteUpdateError('invalidVersion')
          publishVersion({phase:'ready',latest,tag:release.tag_name,checked:stamp()}, generation)
        } catch (error) {
          publishVersion({phase:'error',message:suiteUpdateFailure(error),checked:stamp()}, generation)
        }
      })()
      const pending = task.finally(() => {if (inflightCheck === pending) inflightCheck = null})
      inflightCheck = pending
      return pending
    }
    /** The repository location of a Git spec, normalised as the Host's `pinnedGitOrigin` does. */
    function gitLocation(spec) {
      const hash = spec.indexOf('#')
      return (hash === -1 ? spec : spec.slice(0, hash))
        .replace(/^github:/i, 'github.com/').replace(/^git\+/i, '')
        .replace(/^[a-z][a-z0-9+.-]*:\/\//i, '').replace(/^[^@/]+@/, '').replace(/^([^/:]+):(?!\d)/, '$1/')
        .replace(/\/+$/, '').replace(/\.git$/i, '').toLowerCase()
    }
    /**
     * Classify how the Host installed this bundle, from its `listBundles()` row.
     * Only a Git spec pinned to a full commit of this repository's root can be
     * updated in place by the Host (`BundleInfo.update === 'git'`).
     */
    function installMode(bundle) {
      if (!bundle || bundle.installed !== true) return { kind:'missing' }
      const source = typeof bundle.source === 'string' ? bundle.source : ''
      if (bundle.update === 'registry') return { kind:'registry', source }
      if (source && gitLocation(source) !== REPOSITORY_LOCATION) return { kind:'foreign', source }
      if (bundle.update !== 'git') return { kind:'unpinned', source }
      const hash = source.indexOf('#')
      const params = hash === -1 ? [] : source.slice(hash + 1).split('&')
      const paths = params.filter(part => part.startsWith('path:'))
      const commits = params.filter(part => !part.startsWith('path:'))
      const path = paths.length ? paths[0].slice(5).replace(/^\/+|\/+$/g, '') : ''
      if (paths.length > 1 || path !== '' || commits.length !== 1 || !FULL_COMMIT.test(commits[0].toLowerCase())) {
        return { kind:'unpinned', source }
      }
      return { kind:'pinned', source, commit:commits[0].toLowerCase(), location:source.slice(0, hash) }
    }
    const useAccess = (hook, action) => typeof hook === 'function' ? hook(action) === true : false
    function useMounted() {
      const mounted = React.useRef(true)
      React.useEffect(() => {
        mounted.current = true
        return () => { mounted.current = false }
      }, [])
      return mounted
    }
    const MIGRATION_STEPS = ['migration1','migration2','migration3']
    // Installed-plugin detail page only; never run an installer in a React effect.
    function VersionUpdates({ installedVersion, pluginManager, useRemoteAccess, seat, generation, localeSource }) {
      const language=useSuiteNativeUiLanguage(localeSource, ['ru','pt'])
      const t=(key,values)=>suiteUpdateText(language,key,values)
      const message=notice=>t(notice?.key??'external',notice?.values??{message:''})
      const update = React.useSyncExternalStore(subscribeVersion,getVersionSnapshot,getVersionSnapshot)
      const [action, setAction] = React.useState({phase:'idle'})
      const [mode, setMode] = React.useState({kind:'unknown'})
      const mounted = useMounted()
      const updateInFlight = React.useRef(false)
      const updateTrigger = React.useRef(null)
      const checkTrigger = React.useRef(null)
      const cancelTrigger = React.useRef(null)
      const restoreFocus = React.useRef(false)
      React.useLayoutEffect(() => {
        if (action.phase === 'confirm') cancelTrigger.current?.focus()
        else if (action.phase === 'idle' && restoreFocus.current) {
          restoreFocus.current = false
          const target = updateTrigger.current ?? checkTrigger.current
          if (!target?.disabled) target?.focus()
        }
      }, [action.phase])
      function cancelConfirmation() {
        restoreFocus.current = true
        setAction({phase:'idle'})
      }
      const seatCurrent = () => mounted.current && !versionDisposed && !seat.lifetime.aborted && seat.getSnapshot() === generation
      const permission = React.useRef(null)
      const canList = useAccess(useRemoteAccess, 'pluginManager/listBundles')
      const canUpdate = useAccess(useRemoteAccess, 'pluginManager/updateBundle')
      React.useLayoutEffect(()=>{permission.current={canList,canUpdate};return()=>{permission.current=null}},[canList,canUpdate])
      const mayList=()=>seatCurrent()&&permission.current?.canList===true
      const mayUpdate=()=>mayList()&&permission.current?.canUpdate===true
      const hostVersion = versionParts(installedVersion) ? installedVersion : undefined
      const currentVersion = hostVersion || INSTALLED_VERSION
      const newer = update.phase === 'ready' ? isNewerVersion(update.latest,currentVersion) : false
      const phase = update.phase === 'ready' ? (newer ? 'available' : 'current') : update.phase
      // A read-only Host lookup so the page states up front whether in-app
      // updates are possible for this installation. It never changes anything.
      React.useEffect(() => {
        if (!canList || !pluginManager) return undefined
        let live = true
        Promise.resolve().then(() => pluginManager.listBundles()).then(answer => {
          const bundles = suiteUpdateRemoteValue(answer, 'list')
          const bundle = Array.isArray(bundles) ? bundles.find(item => item?.name === PACKAGE_NAME) : undefined
          if (live && seatCurrent()) setMode(installMode(bundle))
        }).catch(error => { if (live && seatCurrent()) setMode({kind:'error',message:suiteUpdateFailure(error)}) })
        return () => { live = false }
      }, [canList, pluginManager, update.checked])
      async function prepare() {
        if (!mayList() || updateInFlight.current) return
        setAction({phase:'checking'})
        try {
          if (phase !== 'available' || typeof update.tag !== 'string') throw suiteUpdateError('noRelease')
          // Resolve the release tag to an immutable commit, and verify the
          // package identity and exact version at that commit.
          const commit = await githubJSON(COMMIT_SOURCE + encodeURIComponent(update.tag))
          const sha = typeof commit?.sha === 'string' ? commit.sha.toLowerCase() : ''
          if (!FULL_COMMIT.test(sha)) throw suiteUpdateError('invalidCommit')
          const manifest = await githubJSON(RAW_MANIFEST + sha + '/package.json')
          if (manifest?.name !== PACKAGE_NAME || manifest?.version !== update.latest) {
            throw suiteUpdateError('manifestMismatch')
          }
          if (!mayList() || !pluginManager) throw suiteUpdateError('noAccess')
          const bundles = suiteUpdateRemoteValue(await pluginManager.listBundles(), 'list')
          const bundle = Array.isArray(bundles) ? bundles.find(item => item?.name === PACKAGE_NAME) : undefined
          const current = installMode(bundle)
          if (seatCurrent()) setMode(current)
          if (current.kind === 'missing') throw suiteUpdateError('notInstalled')
          if (current.kind === 'foreign') throw suiteUpdateError('foreignInstall')
          if (current.kind === 'registry') throw suiteUpdateError('registryInstall')
          if (current.kind !== 'pinned') {
            if (seatCurrent()) setAction({phase:'manual',latest:update.latest,sha,spec:PINNED_SPEC_PREFIX + sha})
            return
          }
          if (bundle.version !== currentVersion) {
            throw suiteUpdateError('changedVersion')
          }
          if (current.commit === sha) throw suiteUpdateError('alreadyMatches')
          if (!mayUpdate()) throw suiteUpdateError('noUpdateAccess')
          if (seatCurrent()) setAction({phase:'confirm',latest:update.latest,tag:update.tag,sha,spec:current.location + '#' + sha,
            installedSource:current.source,installedVersion:bundle.version})
        } catch (error) {
          if (seatCurrent()) setAction({phase:'error',message:suiteUpdateFailure(error)})
        }
      }
      async function applyUpdate() {
        if (action.phase !== 'confirm' || !FULL_COMMIT.test(action.sha) ||
          typeof action.spec !== 'string' || !action.spec.endsWith('#' + action.sha) ||
          gitLocation(action.spec) !== REPOSITORY_LOCATION ||
          isNewerVersion(action.latest,currentVersion) !== true || !canUpdate || !canList ||
          !pluginManager || updateInFlight.current || !mayUpdate()) return
        const {latest,spec,tag,sha,installedSource,installedVersion} = action
        updateInFlight.current = true
        setAction({phase:'installing',latest})
        try {
          // The confirmation binds both the release commit and the installed source.
          // Recheck them after the user's confirmation, not only when preparing it.
          const release = await githubJSON(RELEASE_SOURCE)
          if (getReleaseVersion(release) !== latest || release.tag_name !== tag) {
            throw suiteUpdateError('releaseChanged')
          }
          const commit = await githubJSON(COMMIT_SOURCE + encodeURIComponent(tag))
          if (typeof commit?.sha !== 'string' || commit.sha.toLowerCase() !== sha) {
            throw suiteUpdateError('commitChanged')
          }
          if (!mayUpdate()) return
          const bundles = suiteUpdateRemoteValue(await pluginManager.listBundles(), 'list')
          const matches = Array.isArray(bundles) ? bundles.filter(item => item?.name === PACKAGE_NAME) : []
          const bundle = matches.length === 1 ? matches[0] : undefined
          const current = installMode(bundle)
          if (current.kind !== 'pinned' || current.source !== installedSource ||
            bundle.version !== installedVersion || installedVersion !== currentVersion) {
            throw suiteUpdateError('installedChanged')
          }
          if (!mayUpdate()) return
          // The Host owns package management, permissions, compatibility,
          // removal, reinstallation on failure and restart reporting.
          const result = suiteUpdateRemoteValue(await pluginManager.updateBundle(PACKAGE_NAME, latest, {spec}), 'host')
          const outcome = result?.result
          const state = outcome?.application
          if (result?.restore) {
            const restored = result.restore.application
            throw suiteUpdateError(restored === 'failed' || restored === 'cancelled'?'restoreFailed':'restored',
              {code:outcome?.error?.code?' ('+outcome.error.code+')':''})
          }
          if (state === 'failed' || state === 'cancelled') {
            throw suiteUpdateError('hostOutcome',{state,code:outcome?.error?.code?' ('+outcome.error.code+')':'',step:result?.step||'update'})
          }
          if (state !== 'applied' && state !== 'restart-required' && state !== 'overridden') {
            throw suiteUpdateError('unknownOutcome')
          }
          if (seatCurrent()) setAction({phase:'done',latest,restart:state === 'restart-required'})
        } catch (error) {
          if (seatCurrent()) setAction({phase:'error',message:suiteUpdateFailure(error)})
        } finally {
          updateInFlight.current = false
        }
      }
      const soft = 'rgba(127,127,127,.16)'
      const muted = {fontSize:12,opacity:.72,lineHeight:1.65,margin:0}
      const status = phase === 'checking' ? t('checkingRelease')
        : phase === 'available' ? t('available',{version:update.latest})
        : phase === 'current' ? t('current')
        : phase === 'unreleased' ? t('unreleased')
        : phase === 'error' ? t('checkError')
        : t('idle')
      const method = mode.kind === 'pinned' ? t('pinned',{commit:mode.commit.slice(0,12)})
        : mode.kind === 'unpinned' ? t('unpinned')
        : mode.kind === 'registry' ? t('registry')
        : mode.kind === 'foreign' ? t('foreign')
        : mode.kind === 'missing' ? t('missing')
        : mode.kind === 'error' ? t('unavailableDetail',{message:message(mode.message)})
        : t('checking')
      const buttonStyle = {border:'1px solid rgba(127,127,127,.35)',borderRadius:8,
        padding:'8px 12px',fontSize:12,color:'inherit',background:'transparent',cursor:'pointer'}
      const busy = action.phase === 'checking' || action.phase === 'installing'
      return h('section',{'data-environment-update-section':'','aria-label':t('section'),lang:language,dir:language==='ar'?'rtl':'ltr',
        style:{borderTop:'1px solid ' + soft,padding:'20px 0',color:'inherit'}},
        h('header',{style:{display:'flex',alignItems:'center',gap:12,
          justifyContent:'space-between',marginBottom:14}},
          h('h3',{style:{fontSize:16,margin:0,fontWeight:650}},t('heading')),
          h('button',{type:'button',ref:checkTrigger,'data-check-updates':'',
            'aria-label':t('checkAria'),disabled:phase==='checking' || busy,
            onClick:()=>{void checkRelease(true)},style:buttonStyle},t('checkAgain'))),
        h('div',{style:{border:'1px solid rgba(127,127,127,.29)',borderRadius:12,
          background:'rgba(127,127,127,.07)',padding:17}},
          h('div',{role:'status','aria-live':'polite',style:{fontWeight:650,fontSize:13}},status),
          h('div',{style:{marginTop:12,fontSize:12}},
            line(t('installed'), hostVersion ? 'v' + hostVersion : t('unavailable')),
            line(t('browser'), 'v' + INSTALLED_VERSION),
            line(t('latest'), update.latest ? 'v' + update.latest : '—'),
            line(t('checked'), update.checked ? new Date(update.checked).toLocaleTimeString(language) : '—'),
            line(t('method'), method)),
          hostVersion && hostVersion !== INSTALLED_VERSION
            ? h('p',{role:'note','data-version-mismatch':'',style:{...muted,marginTop:10}},
              t('mismatch',{host:hostVersion,browser:INSTALLED_VERSION})) : null,
          phase==='error' ? h('p',{style:{...muted,marginTop:10}},message(update.message)) : null,
          phase==='available' && action.phase !== 'confirm' && action.phase !== 'done' ? h('div',{style:{marginTop:12}},
            h('button',{type:'button',ref:updateTrigger,'data-update-now':'',disabled:busy,
              style:buttonStyle,onClick:prepare},t('updateNow'))) : null,
          action.phase==='checking'
            ? h('p',{role:'status',style:{...muted,marginTop:12}},t('verifying')) : null,
          action.phase==='error'
            ? h('p',{role:'alert',style:{...muted,marginTop:12}},message(action.message)) : null,
          action.phase==='manual' ? h('div',{role:'alert','data-update-migration':'',style:{marginTop:12}},
            ...MIGRATION_STEPS.map((text,index)=>h('p',{key:index,style:{...muted,marginTop:index?8:0}},t(text))),
            h('p',{style:{...muted,marginTop:8}},t('pinnedFor',{version:action.latest})),
            h('code',{'data-pinned-spec':'',style:{display:'block',fontSize:12,overflowWrap:'anywhere',
              userSelect:'all',padding:'6px 8px',border:'1px solid ' + soft,borderRadius:6,marginTop:4}},action.spec)) : null,
          action.phase==='confirm' ? h('div',{role:'dialog','aria-label':t('confirmTitle'),style:{marginTop:13},
            onKeyDown:event=>{if(event.key==='Escape'){event.preventDefault();event.stopPropagation();cancelConfirmation()}}},
            h('p',{style:{fontSize:13,margin:'0 0 8px'}},t('confirmPrompt',{latest:action.latest,current:currentVersion})),
            h('p',{style:muted},t('rollbackHint')),
            h('p',{style:{...muted,overflowWrap:'anywhere',marginTop:8}},t('pinnedSpec',{spec:action.spec})),
            h('div',{style:{display:'flex',gap:8,marginTop:10}},
              h('button',{type:'button','data-confirm-update':'',style:buttonStyle,onClick:applyUpdate},
                t('confirm')),
              h('button',{type:'button',ref:cancelTrigger,'data-cancel-update':'',style:buttonStyle,onClick:cancelConfirmation},
                t('cancel')))) : null,
          action.phase==='installing'
            ? h('p',{role:'status',style:{...muted,marginTop:12}},t('installing')) : null,
          action.phase==='done'
            ? h('p',{role:'status',style:{...muted,marginTop:12}},
              t(action.restart?'doneRestart':'done',{version:action.latest})) : null),
        h('p',{style:{...muted,marginTop:12}},
          t('schedule')),
        h('a',{href:PROJECT_URL+'/releases',target:'_blank',rel:'noopener noreferrer',
          style:{display:'inline-block',fontSize:12,marginTop:8,color:'var(--dsw-alias-link, LinkText)',
            textDecoration:'underline'}},t('releases')))
    }

