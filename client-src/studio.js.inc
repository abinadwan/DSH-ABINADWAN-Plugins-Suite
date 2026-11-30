    // Candidate Studio page: native catalog and owner-only exact Fetch routes.
    const studioPanelId = 'abinadwan-humanizer-studio'
    const studioTools = [
      ['humanize','Humanize','تحسين طبيعية النص'],['rewrite','Rewrite','إعادة الصياغة'],
      ['polish','Polish','تحسين الأسلوب'],['professional','Professional','صياغة مهنية'],
      ['grammar','Grammar','تصحيح لغوي'],['shorten','Shorten','اختصار'],
      ['expand','Expand','توسعة'],['translate','Translate','ترجمة'],['custom','Custom','مخصص'],
    ]
    const studioTranslations = {
      "ar": {
        "Saved changes.": "تم حفظ التغييرات.",
        "Saved items loaded.": "تم تحميل العناصر المحفوظة.",
        "Storage unavailable or changed. Reopen saved items before another write.": "التخزين غير متاح أو تغير. افتح العناصر المحفوظة مجددًا قبل أي تعديل.",
        "Saved text restored. Nothing was sent to a model.": "تمت استعادة النص المحفوظ دون إرساله إلى موديل.",
        "Result copied.": "تم نسخ النتيجة.",
        "Source copied.": "تم نسخ النص الأصلي.",
        "Clipboard unavailable. Select the text and copy manually.": "الحافظة غير متاحة. حدد النص وانسخه يدويًا.",
        "Completed. Review the result.": "اكتملت المعالجة. راجع النتيجة.",
        "Processing failed or was cancelled. No automatic retry.": "تعذرت المعالجة أو أُلغيت. لن تتم إعادة المحاولة تلقائيًا.",
        "Copy result": "نسخ النتيجة",
        "Copy source": "نسخ النص الأصلي",
        "Humanizer Studio": "استوديو Humanizer",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "تحرير نصوص مستقل. تعتمد جودة النتائج على الموديل المختار؛ راجع الحقائق والمصادر.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "لا تُحفظ النصوص تلقائيًا. تُرسل المعالجة عبر المزوّد المختار ووسائط Host التي قد تحتفظ بها. تجنب النصوص الحساسة.",
        "Checking Studio availability…": "جارٍ التحقق من توفر الاستوديو…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "المعالجة غير متاحة أو الوصول مرفوض. يمكن إدارة المحفوظات بشكل مستقل.",
        "Retry": "إعادة المحاولة",
        "Model": "الموديل",
        "Select model": "اختر الموديل",
        "Reasoning effort": "جهد التفكير",
        "Model default": "افتراضي الموديل",
        "Input language": "لغة المصدر",
        "Auto detect": "اكتشاف تلقائي",
        "Output language": "لغة النتيجة",
        "Preserve source": "لغة المصدر",
        "Editing services": "خدمات التحرير",
        "Editing brief": "تعليمات التحرير",
        "Source text": "النص الأصلي",
        "Result": "النتيجة",
        "Choose a valid language; translation requires an output language.": "اختر لغة صالحة؛ الترجمة تتطلب لغة للنتيجة.",
        "Process text": "معالجة النص",
        "Cancelled.": "أُلغيت المعالجة.",
        "Cancel": "إلغاء",
        "Clear text": "مسح النصوص",
        "Refresh models": "تحديث الموديلات",
        "Waiting for Host response…": "بانتظار استجابة المضيف…",
        "Last processing attempt": "آخر محاولة معالجة",
        "Model: ": "الموديل: ",
        "Requested effort: ": "الجهد المطلوب: ",
        "In progress": "قيد المعالجة",
        "Completed": "مكتملة",
        "Cancelled locally": "أُلغيت محليًا",
        "Failed": "فشلت",
        "Processing in progress": "المعالجة جارية",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "المدة مقاسة في هذه النافذة وتشمل وقت المضيف والمزوّد؛ ليست سرعة التوكنات أو تقديرًا لوقت الانتهاء.",
        "Optional local storage": "التخزين المحلي الاختياري",
        "Draft and history": "المسودة والسجل",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "حفظ يدوي اختياري لحالة المحرر الحالية داخل Profile لهذا المضيف، وليس سجلًا موثقًا لتنفيذ الموديل. النص المحفوظ غير مشفر. مسودة واحدة وحتى 10 عناصر بالسجل؛ الحذف هنا لا يمحو النسخ الاحتياطية أو نسخ المزوّد.",
        "Reload saved items": "تحديث المحفوظات",
        "Open saved items (opt in)": "فتح المحفوظات (اختياري)",
        "Close saved items": "إغلاق المحفوظات",
        "Save / replace draft": "حفظ / استبدال المسودة",
        "Save to history": "حفظ في السجل",
        "Restore draft": "استعادة المسودة",
        "Delete draft": "حذف المسودة",
        "Saved history: ": "عناصر السجل: ",
        "Restore": "استعادة",
        "Delete": "حذف",
        "Confirm deletion": "تأكيد الحذف",
        "Delete the saved draft and all history from this Host?": "حذف المسودة وكل السجل المحفوظ من هذا المضيف؟",
        "Confirm delete": "تأكيد الحذف",
        "Delete all saved items": "حذف كل المحفوظات",
        "Working…": "جارٍ التنفيذ…",
        "Humanize": "تحسين طبيعية النص",
        "Rewrite": "إعادة الصياغة",
        "Polish": "تحسين الأسلوب",
        "Professional": "صياغة مهنية",
        "Grammar": "تصحيح لغوي",
        "Shorten": "اختصار",
        "Expand": "توسعة",
        "Translate": "ترجمة",
        "Custom": "مخصص",
        "{time} s": "{time} ث"
      },
      "zh": {
        "Saved changes.": "更改已保存。",
        "Saved items loaded.": "已加载保存的项目。",
        "Storage unavailable or changed. Reopen saved items before another write.": "存储不可用或已更改。请重新打开保存的项目后再写入。",
        "Saved text restored. Nothing was sent to a model.": "已恢复保存的文本。未发送给模型。",
        "Result copied.": "结果已复制。",
        "Source copied.": "源文本已复制。",
        "Clipboard unavailable. Select the text and copy manually.": "剪贴板不可用。请选择文本并手动复制。",
        "Completed. Review the result.": "处理完成。请检查结果。",
        "Processing failed or was cancelled. No automatic retry.": "处理失败或已取消。不会自动重试。",
        "Copy result": "复制结果",
        "Copy source": "复制源文本",
        "Humanizer Studio": "Humanizer 文本编辑工作室",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "独立文本编辑。结果取决于所选模型。请核对事实和引用。",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "文本不会自动保存。处理时会通过所选提供商和主机中间件发送文本，它们可能保留文本。请避免输入敏感文本。",
        "Checking Studio availability…": "正在检查工作室是否可用…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "处理不可用或访问被拒绝。可单独管理保存的项目。",
        "Retry": "重试",
        "Model": "模型",
        "Select model": "选择模型",
        "Reasoning effort": "推理级别",
        "Model default": "模型默认值",
        "Input language": "输入语言",
        "Auto detect": "自动检测",
        "Output language": "输出语言",
        "Preserve source": "保留源语言",
        "Editing services": "编辑服务",
        "Editing brief": "编辑要求",
        "Source text": "源文本",
        "Result": "结果",
        "Choose a valid language; translation requires an output language.": "请选择有效语言；翻译需要指定输出语言。",
        "Process text": "处理文本",
        "Cancelled.": "已取消。",
        "Cancel": "取消",
        "Clear text": "清空文本",
        "Refresh models": "刷新模型",
        "Waiting for Host response…": "正在等待主机响应…",
        "Last processing attempt": "最近一次处理",
        "Model: ": "模型：",
        "Requested effort: ": "请求的推理级别：",
        "In progress": "处理中",
        "Completed": "已完成",
        "Cancelled locally": "已在本地取消",
        "Failed": "失败",
        "Processing in progress": "正在处理",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "时长在此窗口测量，包括主机和提供商开销。不是令牌速度或预计完成时间。",
        "Optional local storage": "可选本地存储",
        "Draft and history": "草稿与历史记录",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "可选择手动将当前编辑器快照保存到此主机配置文件。这不是经过验证的模型执行记录。保存的文本未加密。可保存一份草稿和最多10条历史记录；此处删除不会清除备份或提供商副本。",
        "Reload saved items": "重新加载保存的项目",
        "Open saved items (opt in)": "打开保存的项目（可选）",
        "Close saved items": "关闭保存的项目",
        "Save / replace draft": "保存或替换草稿",
        "Save to history": "保存到历史记录",
        "Restore draft": "恢复草稿",
        "Delete draft": "删除草稿",
        "Saved history: ": "已保存历史记录：",
        "Restore": "恢复",
        "Delete": "删除",
        "Confirm deletion": "确认删除",
        "Delete the saved draft and all history from this Host?": "删除此主机上保存的草稿及所有历史记录？",
        "Confirm delete": "确认删除",
        "Delete all saved items": "删除所有保存的项目",
        "Working…": "正在执行…",
        "Humanize": "自然化",
        "Rewrite": "改写",
        "Polish": "润色",
        "Professional": "专业化",
        "Grammar": "语法纠正",
        "Shorten": "缩写",
        "Expand": "扩写",
        "Translate": "翻译",
        "Custom": "自定义",
        "{time} s": "{time} 秒"
      },
      "es": {
        "Saved changes.": "Cambios guardados.",
        "Saved items loaded.": "Elementos guardados cargados.",
        "Storage unavailable or changed. Reopen saved items before another write.": "Almacenamiento no disponible o modificado. Vuelve a abrir los elementos guardados antes de escribir.",
        "Saved text restored. Nothing was sent to a model.": "Texto guardado restaurado. No se envió nada al modelo.",
        "Result copied.": "Resultado copiado.",
        "Source copied.": "Texto original copiado.",
        "Clipboard unavailable. Select the text and copy manually.": "Portapapeles no disponible. Selecciona el texto y cópialo manualmente.",
        "Completed. Review the result.": "Proceso completado. Revisa el resultado.",
        "Processing failed or was cancelled. No automatic retry.": "El procesamiento falló o se canceló. No hay reintento automático.",
        "Copy result": "Copiar resultado",
        "Copy source": "Copiar texto original",
        "Humanizer Studio": "Estudio Humanizer",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "Edición de texto independiente. Los resultados dependen del modelo elegido. Revisa los hechos y las citas.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "El texto no se guarda automáticamente. El procesamiento lo envía mediante el proveedor seleccionado y el middleware del host, que pueden conservarlo. Evita textos sensibles.",
        "Checking Studio availability…": "Comprobando la disponibilidad del estudio…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "Procesamiento no disponible o acceso denegado. Los elementos guardados se pueden gestionar por separado.",
        "Retry": "Reintentar",
        "Model": "Modelo",
        "Select model": "Seleccionar modelo",
        "Reasoning effort": "Nivel de razonamiento",
        "Model default": "Valor predeterminado del modelo",
        "Input language": "Idioma de entrada",
        "Auto detect": "Detección automática",
        "Output language": "Idioma de salida",
        "Preserve source": "Conservar idioma original",
        "Editing services": "Servicios de edición",
        "Editing brief": "Instrucciones de edición",
        "Source text": "Texto original",
        "Result": "Resultado",
        "Choose a valid language; translation requires an output language.": "Elige un idioma válido; la traducción requiere un idioma de salida.",
        "Process text": "Procesar texto",
        "Cancelled.": "Cancelado.",
        "Cancel": "Cancelar",
        "Clear text": "Borrar texto",
        "Refresh models": "Actualizar modelos",
        "Waiting for Host response…": "Esperando respuesta del host…",
        "Last processing attempt": "Último intento de procesamiento",
        "Model: ": "Modelo: ",
        "Requested effort: ": "Nivel solicitado: ",
        "In progress": "En curso",
        "Completed": "Completado",
        "Cancelled locally": "Cancelado localmente",
        "Failed": "Fallido",
        "Processing in progress": "Procesamiento en curso",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "Tiempo medido en esta ventana, incluidos los costes del host y del proveedor. No es la velocidad de tokens ni una estimación de finalización.",
        "Optional local storage": "Almacenamiento local opcional",
        "Draft and history": "Borrador e historial",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "Guardado manual opcional del estado actual del editor en este perfil del host; no es un registro verificado de ejecución del modelo. El texto guardado no está cifrado. Un borrador y hasta 10 elementos del historial; borrar aquí no elimina copias de seguridad ni del proveedor.",
        "Reload saved items": "Recargar elementos guardados",
        "Open saved items (opt in)": "Abrir elementos guardados (opcional)",
        "Close saved items": "Cerrar elementos guardados",
        "Save / replace draft": "Guardar o reemplazar borrador",
        "Save to history": "Guardar en historial",
        "Restore draft": "Restaurar borrador",
        "Delete draft": "Eliminar borrador",
        "Saved history: ": "Historial guardado: ",
        "Restore": "Restaurar",
        "Delete": "Eliminar",
        "Confirm deletion": "Confirmar eliminación",
        "Delete the saved draft and all history from this Host?": "¿Eliminar el borrador guardado y todo el historial de este host?",
        "Confirm delete": "Confirmar eliminación",
        "Delete all saved items": "Eliminar todos los elementos guardados",
        "Working…": "En curso…",
        "Humanize": "Humanizar",
        "Rewrite": "Reescribir",
        "Polish": "Pulir",
        "Professional": "Profesionalizar",
        "Grammar": "Corregir gramática",
        "Shorten": "Acortar",
        "Expand": "Ampliar",
        "Translate": "Traducir",
        "Custom": "Personalizado",
        "{time} s": "{time} s"
      },
      "fr": {
        "Saved changes.": "Modifications enregistrées.",
        "Saved items loaded.": "Éléments enregistrés chargés.",
        "Storage unavailable or changed. Reopen saved items before another write.": "Stockage indisponible ou modifié. Rouvrez les éléments enregistrés avant toute nouvelle écriture.",
        "Saved text restored. Nothing was sent to a model.": "Texte enregistré restauré. Rien n’a été envoyé à un modèle.",
        "Result copied.": "Résultat copié.",
        "Source copied.": "Texte source copié.",
        "Clipboard unavailable. Select the text and copy manually.": "Presse-papiers indisponible. Sélectionnez le texte et copiez-le manuellement.",
        "Completed. Review the result.": "Traitement terminé. Vérifiez le résultat.",
        "Processing failed or was cancelled. No automatic retry.": "Le traitement a échoué ou a été annulé. Aucune nouvelle tentative automatique.",
        "Copy result": "Copier le résultat",
        "Copy source": "Copier le texte source",
        "Humanizer Studio": "Studio Humanizer",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "Édition de texte indépendante. Les résultats dépendent du modèle choisi. Vérifiez les faits et les citations.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "Le texte n’est pas enregistré automatiquement. Le traitement l’envoie via le fournisseur sélectionné et les intergiciels de l’hôte, qui peuvent le conserver. Évitez les textes sensibles.",
        "Checking Studio availability…": "Vérification de la disponibilité du studio…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "Traitement indisponible ou accès refusé. Les éléments enregistrés peuvent être gérés séparément.",
        "Retry": "Réessayer",
        "Model": "Modèle",
        "Select model": "Sélectionner un modèle",
        "Reasoning effort": "Niveau de raisonnement",
        "Model default": "Valeur par défaut du modèle",
        "Input language": "Langue source",
        "Auto detect": "Détection automatique",
        "Output language": "Langue de sortie",
        "Preserve source": "Conserver la langue source",
        "Editing services": "Services d’édition",
        "Editing brief": "Consignes d’édition",
        "Source text": "Texte source",
        "Result": "Résultat",
        "Choose a valid language; translation requires an output language.": "Choisissez une langue valide ; la traduction exige une langue de sortie.",
        "Process text": "Traiter le texte",
        "Cancelled.": "Annulé.",
        "Cancel": "Annuler",
        "Clear text": "Effacer le texte",
        "Refresh models": "Actualiser les modèles",
        "Waiting for Host response…": "En attente de la réponse de l’hôte…",
        "Last processing attempt": "Dernière tentative de traitement",
        "Model: ": "Modèle : ",
        "Requested effort: ": "Niveau demandé : ",
        "In progress": "En cours",
        "Completed": "Terminé",
        "Cancelled locally": "Annulé localement",
        "Failed": "Échec",
        "Processing in progress": "Traitement en cours",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "Durée mesurée dans cette fenêtre, incluant les délais de l’hôte et du fournisseur. Ce n’est ni une vitesse de jetons ni une estimation de fin.",
        "Optional local storage": "Stockage local facultatif",
        "Draft and history": "Brouillon et historique",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "Enregistrement manuel facultatif de l’état de l’éditeur dans ce profil de l’hôte, et non un journal vérifié d’exécution du modèle. Le texte enregistré n’est pas chiffré. Un brouillon et jusqu’à 10 éléments d’historique ; la suppression ici n’efface pas les sauvegardes ni les copies du fournisseur.",
        "Reload saved items": "Recharger les éléments enregistrés",
        "Open saved items (opt in)": "Ouvrir les éléments enregistrés (facultatif)",
        "Close saved items": "Fermer les éléments enregistrés",
        "Save / replace draft": "Enregistrer ou remplacer le brouillon",
        "Save to history": "Enregistrer dans l’historique",
        "Restore draft": "Restaurer le brouillon",
        "Delete draft": "Supprimer le brouillon",
        "Saved history: ": "Historique enregistré : ",
        "Restore": "Restaurer",
        "Delete": "Supprimer",
        "Confirm deletion": "Confirmer la suppression",
        "Delete the saved draft and all history from this Host?": "Supprimer le brouillon enregistré et tout l’historique de cet hôte ?",
        "Confirm delete": "Confirmer la suppression",
        "Delete all saved items": "Supprimer tous les éléments enregistrés",
        "Working…": "Traitement…",
        "Humanize": "Humaniser",
        "Rewrite": "Reformuler",
        "Polish": "Améliorer le style",
        "Professional": "Professionnaliser",
        "Grammar": "Corriger la grammaire",
        "Shorten": "Raccourcir",
        "Expand": "Développer",
        "Translate": "Traduire",
        "Custom": "Personnalisé",
        "{time} s": "{time} s"
      },
      "de": {
        "Saved changes.": "Änderungen gespeichert.",
        "Saved items loaded.": "Gespeicherte Elemente geladen.",
        "Storage unavailable or changed. Reopen saved items before another write.": "Speicher nicht verfügbar oder geändert. Öffnen Sie gespeicherte Elemente vor einem weiteren Schreibvorgang erneut.",
        "Saved text restored. Nothing was sent to a model.": "Gespeicherter Text wiederhergestellt. Es wurde nichts an ein Modell gesendet.",
        "Result copied.": "Ergebnis kopiert.",
        "Source copied.": "Quelltext kopiert.",
        "Clipboard unavailable. Select the text and copy manually.": "Zwischenablage nicht verfügbar. Markieren und kopieren Sie den Text manuell.",
        "Completed. Review the result.": "Verarbeitung abgeschlossen. Prüfen Sie das Ergebnis.",
        "Processing failed or was cancelled. No automatic retry.": "Verarbeitung fehlgeschlagen oder abgebrochen. Keine automatische Wiederholung.",
        "Copy result": "Ergebnis kopieren",
        "Copy source": "Quelltext kopieren",
        "Humanizer Studio": "Humanizer-Studio",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "Unabhängige Textbearbeitung. Ergebnisse hängen vom gewählten Modell ab. Prüfen Sie Fakten und Quellenangaben.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "Text wird nicht automatisch gespeichert. Bei der Verarbeitung wird er über den gewählten Anbieter und die Host-Middleware gesendet, die ihn aufbewahren können. Vermeiden Sie sensible Texte.",
        "Checking Studio availability…": "Studio-Verfügbarkeit wird geprüft…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "Verarbeitung nicht verfügbar oder Zugriff verweigert. Gespeicherte Elemente können separat verwaltet werden.",
        "Retry": "Erneut versuchen",
        "Model": "Modell",
        "Select model": "Modell auswählen",
        "Reasoning effort": "Denkstufe",
        "Model default": "Modellstandard",
        "Input language": "Eingabesprache",
        "Auto detect": "Automatisch erkennen",
        "Output language": "Ausgabesprache",
        "Preserve source": "Quellsprache beibehalten",
        "Editing services": "Bearbeitungsdienste",
        "Editing brief": "Bearbeitungsanweisung",
        "Source text": "Quelltext",
        "Result": "Ergebnis",
        "Choose a valid language; translation requires an output language.": "Wählen Sie eine gültige Sprache; für die Übersetzung ist eine Ausgabesprache erforderlich.",
        "Process text": "Text verarbeiten",
        "Cancelled.": "Abgebrochen.",
        "Cancel": "Abbrechen",
        "Clear text": "Text löschen",
        "Refresh models": "Modelle aktualisieren",
        "Waiting for Host response…": "Warten auf Host-Antwort…",
        "Last processing attempt": "Letzter Verarbeitungsversuch",
        "Model: ": "Modell: ",
        "Requested effort: ": "Angeforderte Denkstufe: ",
        "In progress": "In Bearbeitung",
        "Completed": "Abgeschlossen",
        "Cancelled locally": "Lokal abgebrochen",
        "Failed": "Fehlgeschlagen",
        "Processing in progress": "Verarbeitung läuft",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "In diesem Fenster gemessene Zeit einschließlich Host- und Anbieteraufwand. Keine Tokengeschwindigkeit oder geschätzte Abschlusszeit.",
        "Optional local storage": "Optionaler lokaler Speicher",
        "Draft and history": "Entwurf und Verlauf",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "Optionales manuelles Speichern des aktuellen Editorzustands in diesem Host-Profil, kein verifizierter Nachweis der Modellausführung. Gespeicherter Text ist unverschlüsselt. Ein Entwurf und bis zu 10 Verlaufseinträge; das Löschen hier entfernt keine Sicherungen oder Anbieterkopien.",
        "Reload saved items": "Gespeicherte Elemente neu laden",
        "Open saved items (opt in)": "Gespeicherte Elemente öffnen (optional)",
        "Close saved items": "Gespeicherte Elemente schließen",
        "Save / replace draft": "Entwurf speichern oder ersetzen",
        "Save to history": "Im Verlauf speichern",
        "Restore draft": "Entwurf wiederherstellen",
        "Delete draft": "Entwurf löschen",
        "Saved history: ": "Gespeicherter Verlauf: ",
        "Restore": "Wiederherstellen",
        "Delete": "Löschen",
        "Confirm deletion": "Löschen bestätigen",
        "Delete the saved draft and all history from this Host?": "Gespeicherten Entwurf und gesamten Verlauf auf diesem Host löschen?",
        "Confirm delete": "Löschen bestätigen",
        "Delete all saved items": "Alle gespeicherten Elemente löschen",
        "Working…": "Wird ausgeführt…",
        "Humanize": "Natürlich formulieren",
        "Rewrite": "Umformulieren",
        "Polish": "Stil verbessern",
        "Professional": "Professionell formulieren",
        "Grammar": "Grammatik korrigieren",
        "Shorten": "Kürzen",
        "Expand": "Erweitern",
        "Translate": "Übersetzen",
        "Custom": "Benutzerdefiniert",
        "{time} s": "{time} s"
      },
      "ja": {
        "Saved changes.": "変更を保存しました。",
        "Saved items loaded.": "保存済み項目を読み込みました。",
        "Storage unavailable or changed. Reopen saved items before another write.": "ストレージを利用できないか、変更されています。書き込む前に保存済み項目を開き直してください。",
        "Saved text restored. Nothing was sent to a model.": "保存済みテキストを復元しました。モデルには送信していません。",
        "Result copied.": "結果をコピーしました。",
        "Source copied.": "元のテキストをコピーしました。",
        "Clipboard unavailable. Select the text and copy manually.": "クリップボードを利用できません。テキストを選択して手動でコピーしてください。",
        "Completed. Review the result.": "処理が完了しました。結果を確認してください。",
        "Processing failed or was cancelled. No automatic retry.": "処理に失敗したか、キャンセルされました。自動再試行は行いません。",
        "Copy result": "結果をコピー",
        "Copy source": "元のテキストをコピー",
        "Humanizer Studio": "Humanizer スタジオ",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "独立したテキスト編集。結果は選択したモデルに依存します。事実と引用を確認してください。",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "テキストは自動保存されません。処理では選択したプロバイダーとホストのミドルウェアを経由して送信され、保持される場合があります。機密テキストは避けてください。",
        "Checking Studio availability…": "スタジオの利用可否を確認中…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "処理を利用できないか、アクセスが拒否されました。保存済み項目は別途管理できます。",
        "Retry": "再試行",
        "Model": "モデル",
        "Select model": "モデルを選択",
        "Reasoning effort": "推論レベル",
        "Model default": "モデルの既定値",
        "Input language": "入力言語",
        "Auto detect": "自動検出",
        "Output language": "出力言語",
        "Preserve source": "元の言語を維持",
        "Editing services": "編集サービス",
        "Editing brief": "編集指示",
        "Source text": "元のテキスト",
        "Result": "結果",
        "Choose a valid language; translation requires an output language.": "有効な言語を選択してください。翻訳には出力言語が必要です。",
        "Process text": "テキストを処理",
        "Cancelled.": "キャンセルしました。",
        "Cancel": "キャンセル",
        "Clear text": "テキストを消去",
        "Refresh models": "モデルを更新",
        "Waiting for Host response…": "ホストの応答を待機中…",
        "Last processing attempt": "最後の処理",
        "Model: ": "モデル：",
        "Requested effort: ": "要求した推論レベル：",
        "In progress": "処理中",
        "Completed": "完了",
        "Cancelled locally": "ローカルでキャンセル",
        "Failed": "失敗",
        "Processing in progress": "処理中",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "このウィンドウで計測した時間にはホストとプロバイダーの処理時間が含まれます。トークン速度や完了予定時間ではありません。",
        "Optional local storage": "任意のローカルストレージ",
        "Draft and history": "下書きと履歴",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "現在のエディターの状態をこのホストのプロファイルに手動で保存できます。モデル実行の検証済み記録ではありません。保存テキストは暗号化されません。下書き1件、履歴最大10件。ここで削除してもバックアップやプロバイダーのコピーは消去されません。",
        "Reload saved items": "保存済み項目を再読み込み",
        "Open saved items (opt in)": "保存済み項目を開く（任意）",
        "Close saved items": "保存済み項目を閉じる",
        "Save / replace draft": "下書きを保存・置換",
        "Save to history": "履歴に保存",
        "Restore draft": "下書きを復元",
        "Delete draft": "下書きを削除",
        "Saved history: ": "保存済み履歴：",
        "Restore": "復元",
        "Delete": "削除",
        "Confirm deletion": "削除の確認",
        "Delete the saved draft and all history from this Host?": "このホストの保存済み下書きとすべての履歴を削除しますか？",
        "Confirm delete": "削除を確認",
        "Delete all saved items": "保存済み項目をすべて削除",
        "Working…": "実行中…",
        "Humanize": "自然な文章にする",
        "Rewrite": "書き換え",
        "Polish": "文体を改善",
        "Professional": "専門的な表現にする",
        "Grammar": "文法修正",
        "Shorten": "短縮",
        "Expand": "拡張",
        "Translate": "翻訳",
        "Custom": "カスタム",
        "{time} s": "{time} 秒"
      },
      "ru": {
        "Saved changes.": "Изменения сохранены.",
        "Saved items loaded.": "Сохранённые элементы загружены.",
        "Storage unavailable or changed. Reopen saved items before another write.": "Хранилище недоступно или изменилось. Откройте сохранённые элементы заново перед записью.",
        "Saved text restored. Nothing was sent to a model.": "Сохранённый текст восстановлен. Модели ничего не отправлено.",
        "Result copied.": "Результат скопирован.",
        "Source copied.": "Исходный текст скопирован.",
        "Clipboard unavailable. Select the text and copy manually.": "Буфер обмена недоступен. Выделите и скопируйте текст вручную.",
        "Completed. Review the result.": "Обработка завершена. Проверьте результат.",
        "Processing failed or was cancelled. No automatic retry.": "Обработка не удалась или отменена. Автоматического повтора нет.",
        "Copy result": "Копировать результат",
        "Copy source": "Копировать исходный текст",
        "Humanizer Studio": "Студия Humanizer",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "Независимое редактирование текста. Результат зависит от выбранной модели. Проверяйте факты и ссылки.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "Текст не сохраняется автоматически. При обработке он передаётся выбранному поставщику и промежуточным компонентам хоста, которые могут сохранить его. Не вводите конфиденциальный текст.",
        "Checking Studio availability…": "Проверка доступности студии…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "Обработка недоступна или доступ запрещён. Сохранённые элементы можно управлять отдельно.",
        "Retry": "Повторить",
        "Model": "Модель",
        "Select model": "Выбрать модель",
        "Reasoning effort": "Уровень рассуждения",
        "Model default": "По умолчанию для модели",
        "Input language": "Язык исходного текста",
        "Auto detect": "Автоопределение",
        "Output language": "Язык результата",
        "Preserve source": "Сохранить исходный язык",
        "Editing services": "Сервисы редактирования",
        "Editing brief": "Инструкция по редактированию",
        "Source text": "Исходный текст",
        "Result": "Результат",
        "Choose a valid language; translation requires an output language.": "Выберите допустимый язык; для перевода требуется язык результата.",
        "Process text": "Обработать текст",
        "Cancelled.": "Отменено.",
        "Cancel": "Отмена",
        "Clear text": "Очистить текст",
        "Refresh models": "Обновить модели",
        "Waiting for Host response…": "Ожидание ответа хоста…",
        "Last processing attempt": "Последняя попытка обработки",
        "Model: ": "Модель: ",
        "Requested effort: ": "Запрошенный уровень: ",
        "In progress": "Выполняется",
        "Completed": "Завершено",
        "Cancelled locally": "Отменено локально",
        "Failed": "Ошибка",
        "Processing in progress": "Идёт обработка",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "Время измеряется в этом окне, включая затраты хоста и поставщика. Это не скорость токенов и не оценка времени завершения.",
        "Optional local storage": "Необязательное локальное хранилище",
        "Draft and history": "Черновик и история",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "Необязательное ручное сохранение текущего состояния редактора в профиле этого хоста, а не подтверждённая запись выполнения модели. Сохранённый текст не зашифрован. Один черновик и до 10 записей истории; удаление здесь не стирает резервные копии и копии поставщика.",
        "Reload saved items": "Перезагрузить сохранённые элементы",
        "Open saved items (opt in)": "Открыть сохранённые элементы (необязательно)",
        "Close saved items": "Закрыть сохранённые элементы",
        "Save / replace draft": "Сохранить или заменить черновик",
        "Save to history": "Сохранить в историю",
        "Restore draft": "Восстановить черновик",
        "Delete draft": "Удалить черновик",
        "Saved history: ": "Сохранённая история: ",
        "Restore": "Восстановить",
        "Delete": "Удалить",
        "Confirm deletion": "Подтверждение удаления",
        "Delete the saved draft and all history from this Host?": "Удалить сохранённый черновик и всю историю с этого хоста?",
        "Confirm delete": "Подтвердить удаление",
        "Delete all saved items": "Удалить все сохранённые элементы",
        "Working…": "Выполняется…",
        "Humanize": "Сделать текст естественнее",
        "Rewrite": "Переформулировать",
        "Polish": "Улучшить стиль",
        "Professional": "Профессиональный стиль",
        "Grammar": "Исправить грамматику",
        "Shorten": "Сократить",
        "Expand": "Расширить",
        "Translate": "Перевести",
        "Custom": "Своя инструкция",
        "{time} s": "{time} с"
      },
      "pt": {
        "Saved changes.": "Alterações salvas.",
        "Saved items loaded.": "Itens salvos carregados.",
        "Storage unavailable or changed. Reopen saved items before another write.": "Armazenamento indisponível ou alterado. Reabra os itens salvos antes de gravar novamente.",
        "Saved text restored. Nothing was sent to a model.": "Texto salvo restaurado. Nada foi enviado a um modelo.",
        "Result copied.": "Resultado copiado.",
        "Source copied.": "Texto original copiado.",
        "Clipboard unavailable. Select the text and copy manually.": "Área de transferência indisponível. Selecione e copie o texto manualmente.",
        "Completed. Review the result.": "Processamento concluído. Revise o resultado.",
        "Processing failed or was cancelled. No automatic retry.": "O processamento falhou ou foi cancelado. Não haverá nova tentativa automática.",
        "Copy result": "Copiar resultado",
        "Copy source": "Copiar texto original",
        "Humanizer Studio": "Estúdio Humanizer",
        "Independent text editing. Results depend on the selected model. Review facts and citations.": "Edição de texto independente. Os resultados dependem do modelo escolhido. Revise os fatos e as citações.",
        "Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.": "O texto não é salvo automaticamente. O processamento o envia pelo provedor escolhido e pelo middleware do host, que podem retê-lo. Evite textos sensíveis.",
        "Checking Studio availability…": "Verificando a disponibilidade do estúdio…",
        "Processing unavailable or access denied. Saved items can be managed separately.": "Processamento indisponível ou acesso negado. Os itens salvos podem ser gerenciados separadamente.",
        "Retry": "Tentar novamente",
        "Model": "Modelo",
        "Select model": "Selecionar modelo",
        "Reasoning effort": "Nível de raciocínio",
        "Model default": "Padrão do modelo",
        "Input language": "Idioma de entrada",
        "Auto detect": "Detectar automaticamente",
        "Output language": "Idioma de saída",
        "Preserve source": "Manter idioma original",
        "Editing services": "Serviços de edição",
        "Editing brief": "Instruções de edição",
        "Source text": "Texto original",
        "Result": "Resultado",
        "Choose a valid language; translation requires an output language.": "Escolha um idioma válido; a tradução exige um idioma de saída.",
        "Process text": "Processar texto",
        "Cancelled.": "Cancelado.",
        "Cancel": "Cancelar",
        "Clear text": "Limpar texto",
        "Refresh models": "Atualizar modelos",
        "Waiting for Host response…": "Aguardando resposta do host…",
        "Last processing attempt": "Última tentativa de processamento",
        "Model: ": "Modelo: ",
        "Requested effort: ": "Nível solicitado: ",
        "In progress": "Em andamento",
        "Completed": "Concluído",
        "Cancelled locally": "Cancelado localmente",
        "Failed": "Falhou",
        "Processing in progress": "Processamento em andamento",
        "Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time.": "Tempo medido nesta janela, incluindo a sobrecarga do host e do provedor. Não é velocidade de tokens nem previsão de conclusão.",
        "Optional local storage": "Armazenamento local opcional",
        "Draft and history": "Rascunho e histórico",
        "Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.": "Salvamento manual e opcional do estado atual do editor neste perfil do host, não um registro verificado da execução do modelo. O texto salvo não é criptografado. Um rascunho e até 10 itens no histórico; excluir aqui não apaga backups nem cópias do provedor.",
        "Reload saved items": "Recarregar itens salvos",
        "Open saved items (opt in)": "Abrir itens salvos (opcional)",
        "Close saved items": "Fechar itens salvos",
        "Save / replace draft": "Salvar ou substituir rascunho",
        "Save to history": "Salvar no histórico",
        "Restore draft": "Restaurar rascunho",
        "Delete draft": "Excluir rascunho",
        "Saved history: ": "Histórico salvo: ",
        "Restore": "Restaurar",
        "Delete": "Excluir",
        "Confirm deletion": "Confirmar exclusão",
        "Delete the saved draft and all history from this Host?": "Excluir o rascunho salvo e todo o histórico deste host?",
        "Confirm delete": "Confirmar exclusão",
        "Delete all saved items": "Excluir todos os itens salvos",
        "Working…": "Em execução…",
        "Humanize": "Humanizar",
        "Rewrite": "Reescrever",
        "Polish": "Aprimorar estilo",
        "Professional": "Profissionalizar",
        "Grammar": "Corrigir gramática",
        "Shorten": "Encurtar",
        "Expand": "Expandir",
        "Translate": "Traduzir",
        "Custom": "Personalizado",
        "{time} s": "{time} s"
      }
    }
    const studioCopy = (key, language) => studioTranslations[language]?.[key] ?? key
    const studioUiLanguage = snapshot => suiteNativeUiLanguage(snapshot, ['ru', 'pt'])
    const studioEmpty = Object.freeze([])
    const studioTextStyle = { font:'inherit', color:'inherit', background:'transparent', border:'1px solid var(--dsw-alias-border-l3, CanvasText)', borderRadius:8, padding:9, minWidth:0 }
    const studioSelectStyle = { ...studioTextStyle, colorScheme:'inherit', backgroundColor:'var(--dsw-alias-bg-layer-2, Canvas)', color:'var(--dsw-alias-label-primary, CanvasText)' }
    const studioOptionStyle = { backgroundColor:studioSelectStyle.backgroundColor, color:studioSelectStyle.color, colorScheme:'inherit' }
    function studioClock(){return performance.now()}
    // The native catalog resolves exact-route capabilities. No local tier mapping.
    function studioEfforts(reasoning){
      if(!Array.isArray(reasoning?.efforts)||!reasoning.efforts.length)return studioEmpty
      const seen=new Set()
      const options=[]
      for(const row of reasoning.efforts){
        if(typeof row?.id!=='string'||!row.id.trim()||row.id.length>256||/[\u0000-\u001f\u007f]/.test(row.id)||
          typeof row.name!=='string'||!row.name.trim()||row.name.length>256||seen.has(row.id))return studioEmpty
        seen.add(row.id);options.push({id:row.id,name:row.name})
      }
      if(reasoning.defaultEffort!==undefined&&!seen.has(reasoning.defaultEffort))return studioEmpty
      return options
    }
    const studioLabel = { display:'grid', gap:6, minWidth:0, fontSize:13 }
    const studioButton = { ...studioTextStyle, cursor:'pointer', textAlign:'start' }
    const studioLocaleId = /^[a-zA-Z]{2,8}(?:-[a-zA-Z0-9]{1,8})*$/
    function studioLocales(snapshot) {
      return Array.isArray(snapshot?.locales) ? snapshot.locales.filter(item =>
        typeof item?.id === 'string' && item.id.length <= 64 && studioLocaleId.test(item.id) &&
        typeof item.label === 'string' && item.label.length <= 256) : studioEmpty
    }
    function studioDirection(language) {
      if (language === 'auto' || language === 'preserve' || !language) return 'auto'
      try {
        const locale = new Intl.Locale(language)
        const info = locale.getTextInfo?.() ?? locale.textInfo
        if (info?.direction === 'rtl' || info?.direction === 'ltr') return info.direction
      } catch {}
      return /^(ar|fa|he|ur|ps|sd|ug|yi|dv|ckb)(-|$)/i.test(language) ? 'rtl' : 'ltr'
    }
    async function studioFetch(path, signal, input) {
      const url = new URL('api/abinadwan-humanizer-studio/' + path, document.baseURI)
      if (url.origin !== document.location.origin) throw Error('STUDIO_UNAVAILABLE')
      const reply = await fetch(url, { method:input === undefined ? 'GET':'POST',
        credentials:'same-origin', redirect:'error', cache:'no-store', referrerPolicy:'no-referrer', signal,
        ...(input === undefined ? {} : {headers:{'content-type':'application/json'},body:JSON.stringify(input)}) })
      const body = await reply.json()
      if (!reply.ok) throw Error(reply.status === 409 ? 'STUDIO_BUSY_OR_CANCELLED' : 'STUDIO_UNAVAILABLE')
      return body
    }
    function StudioPage({services}) {
      const generation = suiteWatch(services.generation)
      return h(StudioSeat,{key:generation,services,generation})
    }
    function StudioSeat({services,generation}) {
      const locale = suiteWatch(services.locale)
      const language = studioUiLanguage(locale)
      const tr = key => studioCopy(key, language)
      const number = value => value.toLocaleString(language)
      const elapsed = value => tr('{time} s').replace('{time}', (value / 1000).toLocaleString(language, { minimumFractionDigits: 2, maximumFractionDigits: 2, useGrouping: false }))
      const locales = studioLocales(locale)
      const revision = suiteWatch(services.catalogRevision)
      const [refresh,setRefresh] = React.useState(0)
      const [catalog,setCatalog] = React.useState({phase:'loading',groups:[]})
      const [service,setService] = React.useState('humanize')
      const [source,setSource] = React.useState('')
      const [result,setResult] = React.useState('')
      const [brief,setBrief] = React.useState('')
      const [from,setFrom] = React.useState('auto')
      const [to,setTo] = React.useState('preserve')
      const [selection,setSelection] = React.useState('')
      const [effort,setEffort] = React.useState('')
      const [copyNotice,setCopyNotice] = React.useState('')
      const copyRevision=React.useRef(0)
      React.useEffect(()=>()=>{copyRevision.current++},[])
      const [busy,setBusy] = React.useState(false)
      const [notice,setNotice] = React.useState('')
      const pending = React.useRef(null)
      const [timing,setTiming] = React.useState(null)
      const timingRef = React.useRef(null)
      function finishTiming(phase){
        const run=timingRef.current
        if(!run)return
        timingRef.current=null
        setTiming({...run,phase,elapsed:Math.max(0,studioClock()-run.started)})
      }
      React.useEffect(()=>{
        if(!busy)return
        const run=timingRef.current
        if(!run)return
        const timer=setInterval(()=>{
          if(!current()||timingRef.current!==run)return
          setTiming({...run,phase:'waiting',elapsed:Math.max(0,studioClock()-run.started)})
        },250)
        return ()=>clearInterval(timer)
      },[busy,services,generation])
      const storagePending = React.useRef(null)
      const [saved,setSaved] = React.useState(null)
      const [storageBusy,setStorageBusy] = React.useState(false)
      const [storageNotice,setStorageNotice] = React.useState('')
      const [confirmClear,setConfirmClear] = React.useState(false)
      const current = () => !services.lifetime.aborted && services.generation.getSnapshot() === generation
      React.useEffect(()=>()=>{storagePending.current?.abort();storagePending.current=null},[services,generation])
      function closeStorage(){
        storagePending.current?.abort();storagePending.current=null
        setSaved(null);setStorageBusy(false);setStorageNotice('');setConfirmClear(false)
      }
      async function storageOperation(command){
        if(!current()||storagePending.current||pending.current||busy)return
        if(command&&(!saved||command.revision!==saved.revision))return
        const controller=new AbortController()
        storagePending.current=controller
        const signal=AbortSignal.any([controller.signal,services.lifetime,AbortSignal.timeout(12000)])
        const valid=()=>current()&&storagePending.current===controller
        setStorageBusy(true);setSaved(null);setStorageNotice('');setConfirmClear(false)
        try{
          const state=await studioFetch(command?'storage/change':'storage',signal,command)
          if(!valid())return
          if(signal.aborted)throw Error('STUDIO_STORAGE_UNAVAILABLE')
          if(state?.version!==1||typeof state.revision!=='string'||!Array.isArray(state.history)||state.history.length>10||
            (state.draft!==null&&typeof state.draft!=='object'))throw Error('STUDIO_STORAGE_UNAVAILABLE')
          setSaved(state)
          setStorageNotice(command?"Saved changes.":"Saved items loaded.")
        }catch{
          // A write might have committed before a lost reply. Do not retry it.
          if(valid()){setSaved(null);setStorageNotice("Storage unavailable or changed. Reopen saved items before another write.")}
        }finally{if(valid()){storagePending.current=null;setStorageBusy(false)}}
      }
      function snapshot(){
        return {service,provider:chosen?.provider??'',model:chosen?.model??'',inputLanguage:from,outputLanguage:to,
          sourceText:source,result,editingBrief:service==='custom'?brief:''}
      }
      function restore(entry){
        if(!current()||pending.current||storagePending.current||busy||storageBusy||!entry)return
        if(!studioTools.some(row=>row[0]===entry.service)||typeof entry.sourceText!=='string'||entry.sourceText.length>12000||
          typeof entry.result!=='string'||entry.result.length>24000||typeof entry.editingBrief!=='string'||entry.editingBrief.length>2000)return
        setService(entry.service);setSource(entry.sourceText);setResult(entry.result);setBrief(entry.editingBrief)
        setFrom(entry.inputLanguage==='auto'||known(entry.inputLanguage)?entry.inputLanguage:'auto')
        setTo(entry.outputLanguage==='preserve'||known(entry.outputLanguage)?entry.outputLanguage:'preserve')
        const key=JSON.stringify([entry.provider,entry.model])
        setSelection(models.some(model=>model.key===key)?key:'');setEffort('');setCopyNotice('');copyRevision.current++
        setTiming(null)
        setNotice("Saved text restored. Nothing was sent to a model.")
      }
      function stop() {
        pending.current?.abort()
        pending.current = null
        finishTiming('cancelled')
        setBusy(false)
      }
      React.useEffect(() => {
        const controller = new AbortController()
        const signal = AbortSignal.any([controller.signal,services.lifetime,AbortSignal.timeout(15000)])
        const valid = () => current() && !signal.aborted && services.catalogRevision.getSnapshot() === revision
        stop()
        setSelection('');setEffort('')
        setCatalog({phase:'loading',groups:[]})
        void (async () => {
          try {
            const status = await studioFetch('status',signal)
            if (!valid() || status?.available !== true || status?.protocol !== 1) throw Error('STUDIO_UNAVAILABLE')
            const response = remoteValue(await services.sessionRemote.modelCatalog(),'Studio catalog')
            if (!current() || controller.signal.aborted || services.catalogRevision.getSnapshot() !== revision) return
            if (signal.aborted) throw Error('STUDIO_UNAVAILABLE')
            if (!Array.isArray(response?.groups)) throw Error('STUDIO_UNAVAILABLE')
            const groups = response.groups.flatMap(group => {
              if (typeof group?.id !== 'string' || typeof group.name !== 'string' || !Array.isArray(group.models)) return []
              const models = group.models.filter(model => typeof model?.id === 'string' && typeof model.name === 'string')
              return models.length ? [{id:group.id,name:group.name,models}] : []
            })
            setCatalog({phase:'ready',groups})
          } catch { if (current() && !controller.signal.aborted && services.catalogRevision.getSnapshot() === revision) setCatalog({phase:'error',groups:[]}) }
        })()
        return () => { controller.abort(); pending.current?.abort(); pending.current = null }
      },[services,generation,revision,refresh])
      // The native catalog is replaced on refresh, revision change and remount.
      // Typing and elapsed-time ticks must not re-normalize every model capability.
      const models = React.useMemo(() => catalog.groups.flatMap(group=>group.models.map(model=>({provider:group.id,model:model.id,key:JSON.stringify([group.id,model.id]),efforts:studioEfforts(model.reasoning)}))), [catalog.groups])
      const chosen = models.find(model=>model.key === selection)
      const efforts=catalog.phase==='ready'&&services.catalogRevision.getSnapshot()===revision?(chosen?.efforts??studioEmpty):studioEmpty
      const requestedEffort=efforts.find(row=>row.id===effort)
      const effortValid=effort===''||!!requestedEffort
      function selectModel(value){setSelection(value);setEffort('')}
      async function copyText(value,id){
        if(!current()||busy||pending.current||storageBusy||!value.trim())return
        const attempt=++copyRevision.current
        const valid=()=>current()&&copyRevision.current===attempt
        setCopyNotice('')
        try{
          if(typeof navigator?.clipboard?.writeText!=='function')throw Error('clipboard unavailable')
          await navigator.clipboard.writeText(value)
          if(valid())setCopyNotice(id==='result'?"Result copied.":"Source copied.")
        }catch{
          if(valid())setCopyNotice("Clipboard unavailable. Select the text and copy manually.")
        }
      }
      const known = id => locales.some(item=>item.id === id)
      const languageValid = (from==='auto'||known(from)) && (to==='preserve'||known(to)) && (service!=='translate'||to!=='preserve')
      const ready = catalog.phase==='ready' && !!chosen && effortValid && languageValid && source.trim().length>0 && source.length<=12000 &&
        (service!=='custom'||(brief.trim().length>0&&brief.length<=2000))
      async function processText() {
        if (!ready || busy || storagePending.current || pending.current || !current() || services.catalogRevision.getSnapshot() !== revision) return
        const controller = new AbortController()
        pending.current=controller
        const signal=AbortSignal.any([controller.signal,services.lifetime,AbortSignal.timeout(125000)])
        const valid=()=>current()&&pending.current===controller&&services.catalogRevision.getSnapshot()===revision
        const run={started:studioClock(),model:chosen.model,service,elapsed:0,phase:'waiting',effort:requestedEffort?.name??null,effortSupported:efforts.length>0}
        timingRef.current=run;setTiming(run)
        copyRevision.current++;setCopyNotice('');setBusy(true);setResult('');setNotice('')
        try {
          const reply=await studioFetch('edit',signal,{service,provider:chosen.provider,model:chosen.model,sourceText:source,
            inputLanguage:from,outputLanguage:to,...(requestedEffort?{reasoningEffort:requestedEffort.id}:{}),...(service==='custom'?{editingBrief:brief}:{})})
          if (!valid()) return
          if(signal.aborted)throw Error('STUDIO_UNAVAILABLE')
          if(typeof reply?.text!=='string'||!reply.text.trim()||reply.text.length>24000)throw Error('STUDIO_UNAVAILABLE')
          setResult(reply.text)
          finishTiming('completed')
          setNotice("Completed. Review the result.")
        }catch{
          if(valid()){
            finishTiming(signal.aborted?'cancelled':'failed')
            if(!controller.signal.aborted)setNotice("Processing failed or was cancelled. No automatic retry.")
          }
        }finally{
          if(valid()){pending.current=null;setBusy(false)}
        }
      }
      function clear() {stop();setTiming(null);setSource('');setResult('');setBrief('');setNotice('');copyRevision.current++;setCopyNotice('')}
      const choice=(label,value,onChange,children,extra={})=>h('label',{style:studioLabel},label,
        h('select',{style:studioSelectStyle,value,onChange:event=>onChange(event.target.value),disabled:busy||storageBusy,...extra},children))
      const editor=(label,value,onChange,maxLength,dir,id)=>h('div',{style:{display:'grid',gap:6,minWidth:0}},
        h('label',{style:studioLabel},label,
          h('textarea',{'data-studio-editor':id,style:{...studioTextStyle,minHeight:250,resize:'vertical',lineHeight:1.65},
            value,maxLength,dir,readOnly:id==='result',disabled:id!=='result'&&(busy||storageBusy),spellCheck:false,autoComplete:'off',
            ...(onChange?{onChange:event=>{copyRevision.current++;setCopyNotice('');onChange(event.target.value)}}:{})})),
        h('div',{style:{display:'flex',alignItems:'center',justifyContent:'space-between',gap:8,flexWrap:'wrap'}},
          h('span',{style:lifecycleMuted,dir:'ltr'},number(value.length)+' / '+number(maxLength)),
          h('button',{type:'button','data-studio-copy':id,disabled:busy||storageBusy||!value.trim(),style:studioButton,onClick:()=>copyText(value,id)},
            id==='result'?tr("Copy result"):tr("Copy source"))))
      return h('main',{'data-humanizer-studio':'',lang:language,dir:language==='ar'?'rtl':'ltr',style:{padding:20,display:'grid',gap:14,overflow:'auto',alignContent:'start',height:'100%'}},
        h('h2',{style:{margin:0,fontSize:20}},tr("Humanizer Studio")),
        h('p',{style:{...lifecycleMuted,margin:0}},tr("Independent text editing. Results depend on the selected model. Review facts and citations.")),
        h('p',{role:'note',style:{...lifecycleMuted,margin:0}},tr("Text is not saved automatically. Processing sends it through the selected provider and Host middleware, which may retain it. Avoid sensitive text.")),
        catalog.phase!=='ready'?h('div',{role:'status'},catalog.phase==='loading'?tr("Checking Studio availability…"):tr("Processing unavailable or access denied. Saved items can be managed separately."),
          h('button',{type:'button',style:studioButton,onClick:()=>setRefresh(value=>value+1)},tr("Retry"))):null,
        h('div',{style:{display:'grid',gap:12}},
          h('div',{style:{display:'grid',gridTemplateColumns:'repeat(auto-fit,minmax(min(100%,180px),1fr))',gap:10}},
            choice(tr("Model"),selection,selectModel,[h('option',{style:studioOptionStyle,key:'none',value:''},tr("Select model")),
              ...catalog.groups.map(group=>h('optgroup',{style:studioOptionStyle,key:group.id,label:group.name},group.models.map(model=>h('option',{style:studioOptionStyle,key:model.id,value:JSON.stringify([group.id,model.id])},model.name))))],{'data-studio-model':''}),
            efforts.length?choice(tr("Reasoning effort"),effort,setEffort,[
              h('option',{style:studioOptionStyle,key:'default',value:''},tr("Model default")),
              ...efforts.map(row=>h('option',{style:studioOptionStyle,key:'effort:'+row.id,value:row.id},row.name))
            ],{'data-studio-effort':''}):null,
            choice(tr("Input language"),from,setFrom,[h('option',{style:studioOptionStyle,key:'auto',value:'auto'},tr("Auto detect")),...locales.map(item=>h('option',{style:studioOptionStyle,key:item.id,value:item.id},item.label))],{'data-studio-input-language':''}),
            choice(tr("Output language"),to,setTo,[h('option',{style:studioOptionStyle,key:'preserve',value:'preserve'},tr("Preserve source")),...locales.map(item=>h('option',{style:studioOptionStyle,key:item.id,value:item.id},item.label))],{'data-studio-output-language':''})),
          h('div',{style:{display:'grid',gridTemplateColumns:'repeat(auto-fit,minmax(min(100%,260px),1fr))',gap:12}},
            h('nav',{'aria-label':tr("Editing services"),style:{display:'grid',gridTemplateColumns:'repeat(auto-fit,minmax(112px,1fr))',gap:6,alignContent:'start'}},
              studioTools.map(([id,en,ar])=>h('button',{key:id,type:'button',disabled:busy||storageBusy,'aria-pressed':service===id,'data-studio-service':id,style:{...studioButton,background:service===id?'var(--dsw-alias-appearance-selected-fill, Canvas)':'transparent',borderColor:service===id?'var(--dsw-alias-appearance-selected-border, CanvasText)':undefined,fontWeight:service===id?600:400},onClick:()=>setService(id)},tr(en)))),
            h('div',{style:{display:'grid',gap:8}},
              service==='custom'?h('label',{style:studioLabel},tr("Editing brief"),h('textarea',{style:studioTextStyle,value:brief,maxLength:2000,disabled:busy||storageBusy,dir:'auto','data-studio-brief':'',onChange:event=>setBrief(event.target.value)})):null,
              editor(tr("Source text"),source,setSource,12000,studioDirection(from),'source')),
            editor(tr("Result"),result,null,24000,studioDirection(to==='preserve'?from:to),'result')),
          copyNotice?h('p',{role:'status','data-studio-copy-notice':'',style:lifecycleMuted},tr(copyNotice)):null,
          !languageValid?h('p',{role:'status',style:lifecycleMuted},tr("Choose a valid language; translation requires an output language.")):null,
          h('div',{style:{display:'flex',gap:8,flexWrap:'wrap'}},
            h('button',{type:'button','data-studio-process':'',disabled:!ready||busy||storageBusy,style:studioButton,onClick:processText},tr("Process text")),
            busy?h('button',{type:'button','data-studio-cancel':'',style:studioButton,onClick:()=>{stop();setNotice("Cancelled.")}},tr("Cancel")):null,
            h('button',{type:'button','data-studio-clear':'',style:studioButton,onClick:clear},tr("Clear text")),
            h('button',{type:'button',disabled:busy||storageBusy,style:studioButton,onClick:()=>setRefresh(value=>value+1)},tr("Refresh models"))),
          h('p',{role:'status','aria-live':'polite',style:lifecycleMuted},busy?tr("Waiting for Host response…"):tr(notice)),
          timing?h('section',{'data-studio-timing':'','aria-label':tr("Last processing attempt"),style:{...studioTextStyle,display:'grid',gap:7}},
            h('div',{style:{display:'flex',alignItems:'center',gap:12,flexWrap:'wrap'}},
              h('strong',null,tr("Model: ")+timing.model),
              h('span',null,tr(studioTools.find(row=>row[0]===timing.service)?.[1]??timing.service)),
              timing.effortSupported?h('span',{'data-studio-run-effort':''},tr("Requested effort: ")+(timing.effort??tr("Model default"))):null,
              h('span',{'data-studio-elapsed':'',dir:'ltr',style:{fontVariantNumeric:'tabular-nums'}},elapsed(timing.elapsed)),
              h('span',{'data-studio-timing-phase':timing.phase},timing.phase==='waiting'?tr("In progress"):timing.phase==='completed'?tr("Completed"):timing.phase==='cancelled'?tr("Cancelled locally"):tr("Failed"))),
            timing.phase==='waiting'?h('progress',{'aria-label':tr("Processing in progress"),style:{width:'100%',accentColor:'var(--dsw-alias-label-primary, CanvasText)'}}):null,
            h('span',{style:lifecycleMuted},tr("Elapsed time measured in this window, including Host and provider overhead. Not token speed or an estimated completion time."))):null),
        h('section',{'aria-label':tr("Optional local storage"),style:{...studioTextStyle,display:'grid',gap:9}},
          h('h3',{style:{margin:0,fontSize:15}},tr("Draft and history")),
          h('p',{style:lifecycleMuted},tr("Optional, manual saving of the current editor snapshot in this Host Profile, not a verified record of model execution. Saved text is not encrypted. One draft, up to 10 history items; deleting here does not erase backups or provider copies.")),
          h('div',{style:{display:'flex',flexWrap:'wrap',gap:8}},
            h('button',{type:'button','data-studio-storage-open':'',style:studioButton,disabled:busy||storageBusy,onClick:()=>storageOperation()},saved?tr("Reload saved items"):tr("Open saved items (opt in)")),
            saved||storageBusy?h('button',{type:'button','data-studio-storage-close':'',style:studioButton,onClick:closeStorage},tr("Close saved items")):null),
          saved?h('div',{style:{display:'grid',gap:8}},
            h('div',{style:{display:'flex',flexWrap:'wrap',gap:8}},
              h('button',{type:'button','data-studio-save-draft':'',style:studioButton,disabled:busy||storageBusy||![source,result,service==='custom'?brief:''].some(value=>value.trim()),onClick:()=>storageOperation({action:'save-draft',revision:saved.revision,entry:snapshot()})},tr("Save / replace draft")),
              h('button',{type:'button','data-studio-save-history':'',style:studioButton,disabled:busy||storageBusy||!source.trim()||!result.trim()||saved.history.length>=10,onClick:()=>storageOperation({action:'save-history',revision:saved.revision,entry:snapshot()})},tr("Save to history")),
              saved.draft?h('button',{type:'button','data-studio-restore-draft':'',style:studioButton,disabled:busy||storageBusy,onClick:()=>restore(saved.draft)},tr("Restore draft")):null,
              saved.draft?h('button',{type:'button','data-studio-delete-draft':'',style:studioButton,disabled:busy||storageBusy,onClick:()=>storageOperation({action:'clear-draft',revision:saved.revision})},tr("Delete draft")):null),
            h('p',{style:lifecycleMuted},tr("Saved history: ")+number(saved.history.length)+' / '+number(10)),
            ...saved.history.map(row=>h('div',{key:row.id,style:{display:'flex',gap:8,alignItems:'center',flexWrap:'wrap'}},
              h('span',{dir:'auto',style:{flex:1,overflowWrap:'anywhere'}},String(row.entry?.sourceText??'').slice(0,80)),
              h('button',{type:'button','data-studio-restore-history':row.id,style:studioButton,disabled:busy||storageBusy,onClick:()=>restore(row.entry)},tr("Restore")),
              h('button',{type:'button','data-studio-delete-history':row.id,style:studioButton,disabled:busy||storageBusy,onClick:()=>storageOperation({action:'delete-history',revision:saved.revision,id:row.id})},tr("Delete")))),
            confirmClear?h('div',{role:'group','aria-label':tr("Confirm deletion")},
              h('p',null,tr("Delete the saved draft and all history from this Host?")),
              h('button',{type:'button','data-studio-confirm-clear':'',style:studioButton,disabled:busy||storageBusy,onClick:()=>storageOperation({action:'clear-all',revision:saved.revision})},tr("Confirm delete")),
              h('button',{type:'button',style:studioButton,onClick:()=>setConfirmClear(false)},tr("Cancel"))):
              h('button',{type:'button','data-studio-clear-saved':'',style:studioButton,disabled:busy||storageBusy||(!saved.draft&&!saved.history.length),onClick:()=>setConfirmClear(true)},tr("Delete all saved items"))):null,
          h('p',{role:'status','aria-live':'polite',style:lifecycleMuted},storageBusy?tr("Working…"):tr(storageNotice))))
    }
    const humanizerStudioPlugin = {
      inject:['slots','locale','remote','remote.session','connection'],
      apply(ctx) {
        const lifetime = new AbortController()
        const host = ctx.connection.generation
        let generation=0,revision=0
        const generationListeners=new Set(),catalogListeners=new Set()
        const changeHost=()=>{generation++;for(const notify of generationListeners)notify()}
        const changeCatalog=()=>{revision++;for(const notify of catalogListeners)notify()}
        ctx.effect(()=>()=>lifetime.abort())
        ctx.on('connection/reset',changeHost)
        ctx.effect(()=>host.subscribe(changeHost))
        ctx.effect(()=>ctx.remote.$on('llm/adapters-updated',changeCatalog))
        ctx.effect(()=>ctx.remote.$on('llm/models-updated',changeCatalog))
        ctx.effect(()=>ctx.remote.$on('settings/document-updated',changeCatalog))
        ctx.effect(()=>ctx.remote.$on('credentials/record-updated',changeCatalog))
        ctx.effect(()=>ctx.remote.$on('credentials/reference-updated',changeCatalog))
        const services={locale:ctx.locale,sessionRemote:ctx.remote.session,lifetime:lifetime.signal,
          generation:{getSnapshot:()=>generation,subscribe:notify=>{generationListeners.add(notify);return()=>generationListeners.delete(notify)}},
          catalogRevision:{getSnapshot:()=>revision,subscribe:notify=>{catalogListeners.add(notify);return()=>catalogListeners.delete(notify)}}}
        ctx.slots.inject('main',()=>ctx.slots.register({name:'main',key:studioPanelId},()=>h(StudioPage,{services})))
        ctx.slots.inject('sidebar.panellist',()=>ctx.slots.register({name:'sidebar.panellist',id:studioPanelId,order:11,
          label:()=>studioCopy('Humanizer Studio',studioUiLanguage(services.locale.getSnapshot()))},
          ({size})=>h('svg',{width:size,height:size,viewBox:'0 0 24 24',fill:'none',stroke:'currentColor',strokeWidth:1.8,strokeLinecap:'round',strokeLinejoin:'round','aria-hidden':true},
            h('path',{d:'M4 20h5l11-11-5-5L4 15v5zM13 6l5 5'}))))
      },
    }
