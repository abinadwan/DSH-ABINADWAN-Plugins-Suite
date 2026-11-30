# ABINADWAN Plugins Suite — detalles de los componentes

**[Versiones publicadas](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)** Un paquete DSH mantenido por la comunidad ofrece seis componentes activables de forma independiente. La identidad pública del paquete sigue siendo `@abinadwan/dsh-plugins-suite`.

> **Versión del código fuente:** `1.2.2`. Consulta el [registro de cambios](../CHANGELOG.md) para conocer los cambios por versión.
>
> **Límite de publicación:** incrementar la versión, fusionar una rama de desarrollo o superar CI no publica una versión en GitHub ni valida todas las rutas de seguridad de Desktop. Consulta la [página de versiones](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases) para conocer los artefactos realmente publicados.

**Idioma de la interfaz:** Las interfaces propias de la suite siguen el idioma activo de DSH en nueve idiomas. El Markdown de detalles nativo de DSH puede seguir en LTR para el árabe. El idioma de respuesta del modelo y los idiomas del contenido de Studio son independientes.

## Componentes de un vistazo

| Componente | Estado predeterminado | Dónde se usa | Alcance implementado |
| --- | --- | --- | --- |
| <img src="../plugins/environment-context/icon.png" width="28" alt="Icono de entorno y contexto"/> **Environment & Context** | Activado | Cabecera de conversación / inspector derecho | Resúmenes de sesión de solo lectura y uso estimado |
| <img src="../plugins/humanizer/icon.png" width="28" alt="Icono de Humanizer"/> **Humanizer** | Activado | Registro de habilidades / solicitudes al agente; barra lateral de Humanizer Studio (v1.2.0) | Habilidad en tiempo de ejecución y espacio independiente con nueve operaciones de edición |
| <img src="../plugins/personal-profile/icon.png" width="28" alt="Icono del perfil personal"/> **My Profile** | Desactivado | **Configuración → Mi perfil** | Contexto personal guardado y preferencias nativas del sistema |
| <img src="../plugins/direct-chat/assets/png/icon-256.png" width="28" alt="Icono de chat directo"/> **Direct Chat** | Desactivado | Debajo de **Nueva sesión** | Un espacio de trabajo compartido y sesiones nativas de chat independientes |
| <img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="28" alt="Icono del gestor de archivos"/> **Archive Manager** | Desactivado | **Archivados** en la barra lateral | Consulta autorizada del archivo, búsqueda, protección y restauración nativa |
| <img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="28" alt="Icono de razonamiento adaptativo"/> **Adaptive Reasoning** | Desactivado | Editor nativo / ajustes de esfuerzo del modelo | Esfuerzo manual de sesión, recomendaciones opcionales y agregados del perfil |

Los componentes activados conservan sus identificadores internos y espacios de nombres de configuración. Desactivar un componente retira su interfaz y comportamiento activos; **desactivar no elimina datos**. Los iconos anteriores son archivos incluidos en el paquete, no servicios remotos. Consulta la [procedencia gráfica](design/BRANDING.md).

## Environment & Context — Entorno y contexto

<img src="../plugins/environment-context/icon.png" width="64" alt="Monitor verde azulado"/>

**Funciones disponibles:** inspector nativo de solo lectura de la sesión seleccionada y su espacio de trabajo asociado. Muestra datos del navegador y del entorno, presión de contexto notificada, estimaciones de tokens de mensajes, herramientas y sistema, resúmenes de tokens de salida y actividad reciente. Se abre desde la cabecera de conversación o barra lateral derecha y sigue la sesión actual de DSH. Exige la admisión vigente en la lista nativa de sesiones, oculta metadatos ambiguos del espacio de trabajo e invalida instantáneas anteriores cuando cambia la conexión. Las instancias existentes utilizan las proyecciones actualizadas de la lista hasta volver a montarse; si una lista lista para uso aún no se ha actualizado, los metadatos privados siguen sin estar disponibles. No establece un límite de autorización independiente.

**Funciones que no ofrece:** no puede conceder contexto al modelo, editar archivos, cambiar el límite de tokens, reparar la memoria ni proporcionar facturación oficial. Los recuentos por categoría son estimaciones; utiliza los datos de facturación del proveedor para los totales facturables. Las vistas de conectores y cambios de archivos pueden mostrar notas de disponibilidad si DSH no proporciona una fuente autorizada.

[Notas del componente](../plugins/environment-context/README.md) · [Capturas de pantalla](assets/environment-session.webp)

## Humanizer

<img src="../plugins/humanizer/icon.png" width="64" alt="Lápiz morado"/>

Al activar el componente se registra la habilidad de ejecución `abinadwan-humanizer` mediante el servicio público de habilidades de DSH. Proporciona texto y solicita una edición para mejorar claridad, naturalidad, adecuación al público, tono o idioma. Las instrucciones exigen conservar hechos, citas, incertidumbre e intención del autor; prohíben garantías infundadas de evasión de detectores o atribuciones falsas de autoría humana.

**Alcance:** la habilidad solo se usa cuando el agente la carga; **no** es un reescritor en segundo plano, una capa de interceptación universal ni un mecanismo de evasión de detectores. La salida depende del modelo y proveedor seleccionados. Al desactivarla deja de estar disponible para nuevos descubrimientos, pero una conversación que ya la haya cargado puede conservar el texto anterior en el contexto.

### Humanizer Studio — v1.2.0

El mismo componente ofrece un espacio de edición independiente debajo de las tareas de Automation en la barra lateral nativa cuando están disponibles los servicios del Host. La identidad y activación de la habilidad no cambian. Studio admite humanizar, reescribir, mejorar estilo, profesionalizar, corregir, acortar, ampliar, traducir y editar de forma personalizada. Selecciona un modelo local o en la nube configurado, independientemente de la conversación, los idiomas de origen y resultado y las instrucciones de edición en el modo personalizado.

**Controles:** esfuerzo de razonamiento anunciado por el modelo solo si es compatible; el valor predeterminado delega en el modelo. Salida seleccionable de solo lectura, copia explícita de origen y resultado, recuento de caracteres, borrado, cancelación y tiempo transcurrido local a la ventana, incluidos Host y proveedor. El esfuerzo solicitado no equivale al esfuerzo efectivo confirmado por el proveedor.

**Privacidad:** Studio no guarda automáticamente ni ejecuta sesiones o herramientas de forma oculta. La gestión explícita de borradores e historial local al perfil admite un borrador y hasta diez elementos de historial; los datos guardados están en texto sin cifrar, la restauración no invoca al modelo y la eliminación es lógica. El middleware del Host y los proveedores elegidos pueden observar y conservar los envíos. Revisa la salida del modelo; no se garantiza fidelidad ni evasión de detectores.

**Verificación:** las nueve operaciones tienen al menos una muestra manual satisfactoria; la aceptación del propietario de HS-BUG-003 superó 8/8 casos. Los resultados tienen un alcance limitado; el propietario aprobó la versión con las limitaciones documentadas y los casos no ejecutados. Studio se introdujo en v1.2.0.

[Uso de la habilidad Humanizer y Studio](../plugins/humanizer/README.md)

## My Profile — Mi perfil

<img src="../plugins/personal-profile/icon.png" width="64" alt="Perfil de color ámbar"/>

**Navegación:** activa el componente en Plugins y abre **Configuración → Mi perfil**. Se retiró el antiguo botón Personal Profile de la barra lateral principal; los identificadores internos y la configuración almacenada *no* cambiaron de nombre.

**Información e instrucciones:** la versión 5 utiliza un registro nativo de configuración con los valores introducidos de nombre preferido, nacionalidad, género, estilo de respuesta, idioma, rasgos, ajustes predefinidos e instrucciones personalizadas. Guardar pone estos valores a disposición de los modelos locales y en la nube compatibles. Se omiten campos vacíos y género no especificado. El contexto dinámico de ejecución de DSH aporta datos personales y un recordatorio renovado en cada turno de las preferencias de respuesta activas guardadas; una sección nativa del sistema aporta las instrucciones completas. Los registros antiguos usan una sección del sistema combinada. El plugin no añade llamadas al modelo ni bloquea la continuación.

**Idioma de la interfaz:** Mi perfil sigue el idioma activo de la interfaz DSH. Los valores antiguos de idioma de las copias de seguridad se conservan por compatibilidad, pero no controlan la interfaz. La preferencia de idioma de respuesta del modelo sigue siendo independiente.

**Copia de seguridad y restauración:** las exportaciones JSON v5 sin cifrar contienen el borrador; se pueden leer importaciones v1–v5. Revisar y combinar conserva los ajustes omitidos; reemplazar todo requiere confirmación. Migrar registros antiguos requiere guardar tras una revisión y ofrece exportar el registro original.

**Límites:** el acceso a los ajustes está autorizado por el Host y sujeto a comprobación de revisión. Un reinicio de conexión o la pérdida del permiso de lectura elimina el borrador antiguo. El contexto anterior del perfil puede permanecer en el historial, copias del proveedor o resúmenes; editarlo no lo borra. El contexto opcional de ejecución está sujeto al mecanismo de supresión propio de DSH. La aceptación en Desktop nativo y la eficacia con modelos reales siguen siendo límites de aceptación separados.

[Contrato de configuración actual](plugins/my-profile.md)

## Direct Chat — Chat directo

<img src="../plugins/direct-chat/assets/png/icon-256.png" width="64" alt="Burbuja de chat azul"/>

**Navegación:** activa Direct Chat y utiliza el botón inmediatamente inferior al control nativo **Nueva sesión** de DSH. El **historial de chat directo** se abre junto a él. Enumera las conversaciones autorizadas del espacio de trabajo Direct Chat registrado, admite búsqueda de metadatos y ordena por actividad reciente de forma predeterminada. El orden de creación está disponible cuando el Host puede verificar todas las marcas de creación de hasta 100 conversaciones registradas. El historial usa páginas de 25 y mantiene disponibles el árbol nativo de proyectos y Nueva sesión. Utiliza el cambio de nombre nativo de la sesión desde el diálogo de historial cuando estén disponibles los ajustes de protección de Archive Manager, o el menú nativo del espacio de trabajo.

**Implementado:** se registra el directorio permanente del perfil `abinadwan-direct-chat-data/Direct Chat` como un único espacio de trabajo DSH. Se puede reutilizar una sesión de borrador vacía. Tras enviar el primer mensaje, el siguiente chat directo crea otro ID de sesión nativa con su propio historial y continuación del agente; el plugin no copia transcripciones de otras sesiones en nuevas solicitudes. Las conversaciones se pueden reabrir mediante la interfaz nativa del espacio de trabajo y de sesiones; el propietario informó de su conservación tras reiniciar Windows Desktop. Los directorios y registros experimentales `session-*` anteriores se conservan, sin borrado ni migración automáticos.

**Seguridad de herramientas:** el Host instala políticas previas a la ejecución y de protección para denegar herramientas DSH en rutas de Direct Chat. Una prueba comparativa en Windows con el mismo modelo en la nube observó que un espacio de trabajo normal ejecutaba un comando PowerShell mientras Direct Chat devolvía **«Los chats directos no ejecutan herramientas»** (Direct chats do not run tools.). Se trata de **evidencia de comportamiento** aceptada, no de una auditoría exhaustiva de todas las rutas de herramientas del Host ni de los límites de terceros o plugins.

**Objetivos excluidos y riesgos:** todas las sesiones del único espacio Direct Chat comparten el directorio de trabajo del sistema de archivos `cwd`. Los historiales separados **no** implican permisos de archivos por chat, aislamiento LPAC/AppContainer ni almacenamiento cifrado independiente. Direct Chat respeta la protección guardada de Archive Manager para acciones de cambio de nombre compatibles. Ya no se muestra la vista previa de retención histórica; la limpieza automática y el borrado de sesiones no están disponibles. Las pruebas adicionales de trazas entre sesiones y autorización profunda del Host se **aplazaron con aprobación del propietario**, no se superaron. La evidencia de comportamiento anterior de v1.0.0 cubre la [implementación de fase 2](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/25). El alcance de búsqueda de títulos aprobado es de 1.000 sesiones registradas, según la aceptación nativa v1.0.2. Con 10.000 sesiones falló la prueba de carga nativa (8.185 títulos disponibles); funcionó la búsqueda por ID exacto. Esto no constituye un SLA de rendimiento ni una corrección del Host.

[Contrato de Direct Chat](../plugins/direct-chat/README.md)

<a id="chat-control"></a>
## Archive Manager — Gestor de archivados

<img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="64" alt="Icono del gestor de archivados"/>

**Antes denominado Chat Control y Conversation Lifecycle.** Actívalo en Plugins y abre **Archivados** en la barra lateral (o **Más** si no está fijado). Ya no hay una página de configuración específica. El ID interno de componente/módulo `abinadwan-conversation-lifecycle` y el esquema del registro almacenado no cambian. Los valores históricos de retención y visibilidad se conservan, pero ya no se muestran ni aplican como controles de limpieza.

La página completa utiliza metadatos autorizados de espacios de trabajo y sesiones y un único inventario de archivo para recuentos, búsqueda, filtros y ordenación. Muestra títulos, espacio de trabajo, última actualización cuando está disponible, protección y estado de fijación. Excluye filas ambiguas, no admitidas, vacías, de subagentes y de Direct Chat heredado. La barra lateral nativa de DSH controla **Opciones de vista → Ocultar archivados**; Archive Manager no cambia ese filtro.

Utiliza la casilla de protección de una fila para restringir la restauración mediante Archive Manager y las acciones compatibles de cambio de nombre en Direct Chat. La protección de un espacio también se aplica a sus filas. **Gestionar protección guardada** permite al propietario administrar marcas de espacios de trabajo y sesiones protegidas existentes autorizadas que no figuren en la lista, sin borrar marcas antiguas automáticamente. Esta protección tiene alcance de plugin; no bloquea operaciones nativas DSH ni constituye un límite de control de acceso. Las escrituras de ajustes comprueban la revisión. Los registros de protección requieren matrices válidas y acotadas de IDs de sesiones y espacios de trabajo; una política no disponible o malformada desactiva las operaciones protegidas. Al actualizar el inventario en segundo plano se conserva la última vista autorizada para mantener el foco de búsqueda, se desactivan los controles de modificación y se descartan respuestas obsoletas. El cambio de nombre compatible de Direct Chat relee la protección guardada antes de solicitar una referencia de sesión y después de adquirirla.

Selecciona **Restaurar** y luego **Confirmar restauración** para devolver una conversación elegible a la lista DSH mediante acceso nativo a la sesión, catálogo nativo reciente y revisión de protección, con pertenencia local lista e inventario de sesión coincidentes. Se rechazan las acciones si el catálogo, la política o la conexión cambian durante la verificación. Abre la conversación en DSH tras restaurarla. Los endpoints nativos no ofrecen comprobaciones atómicas de protección del plugin con restauración o cambio de nombre. El plugin no anula permisos nativos y no se garantiza la revocación de una solicitud ya en curso. La consulta no lee el contenido de las transcripciones. No se muestran políticas de retención, uso de almacenamiento, eliminación, vista previa ni limpieza automática.

**Límite de aceptación:** la evidencia anterior de restauración nativa no demuestra la aceptación completa de la interfaz final de Archive Manager.

## Adaptive Reasoning — Razonamiento adaptativo

<img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="64" alt="Barras de razonamiento rosas"/>

**Implementado:** para modelos compatibles con la selección del esfuerzo de razonamiento, la interfaz puede aplicar un esfuerzo elegible **manualmente** al agente raíz residente o sesión mediante la ruta actual del modelo/proveedor. El Host valida la identidad y capacidad de la ruta antes de cambiar la selección de modelo de sesión. Activa **Recomendación de esfuerzo** de forma opcional para analizar texto con un clasificador determinista en el Host de Harness. Solo considera niveles anunciados por el modelo, conserva una selección explícita de sesión y devuelve etiquetas de motivos sin registrar la muestra. Modifica el esfuerzo de sesión con el control manual existente.

**Estadísticas:** el propietario puede consultar y restablecer recuentos agregados. Los Hosts con un perfil del lanzador guardan allí agregados acotados de proveedor/modelo/esfuerzo. Los Hosts no compatibles mantienen recuentos en memoria. Los campos de tokens usan el consumo comunicado por el adaptador y pueden ser incompletos. Los recuentos se saturan en el mayor entero seguro. La correlación temporal de solicitudes conserva solo campos necesarios de uso y ruta; no recoge como etiquetas de ruta identificadores nuevos similares a URL o con caracteres de control. Las etiquetas históricas válidas siguen siendo legibles; los identificadores personalizados de proveedores/modelos pueden contener datos personales. En POSIX se rechaza el archivo de estadísticas si no pertenece al usuario efectivo o tiene bits de permisos de grupo/otros, sin modificar permisos existentes. Las ACL de Windows se heredan y el acceso efectivo no se ha verificado independientemente. Todas las respuestas del plugin son no almacenables en caché y se descartan respuestas de estadísticas de conexiones anteriores. La autorización nativa del propietario controla lectura y restablecimiento. Cancelar el restablecimiento no deshace una transacción iniciada. Una salida abrupta puede perder recuentos recientes en búfer y el archivo es independiente de los ajustes guardados de esfuerzo.

**No implementado:** aplicación automática, esfuerzo temporal por mensaje y políticas de esfuerzo de subagentes administradas por el plugin. Esas rutas se rechazan expresamente en lugar de guardar silenciosamente una selección engañosa. Algunos modelos no ofrecen opciones de esfuerzo.

## Instalación y actualizaciones

La identidad de instalación compatible es `@abinadwan/dsh-plugins-suite`. Selecciona el perfil activo correcto de Harness; los perfiles de Desktop no son intercambiables con otro perfil CLI. Usa el flujo nativo **Plugins → Añadir plugin** con un **SHA de commit Git completo de 40 caracteres** aprobado de una versión publicada:

~~~text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
~~~

En instalaciones CLI, utiliza el flujo DSH correspondiente `plugin --profile <name> add` en el entorno que ejecuta ese perfil. Haz una copia de seguridad de My Profile y de la configuración del perfil antes de reemplazar o migrar. Instala una versión estable publicada con el SHA completo de su commit de publicación. El actualizador descubre cambios mediante versiones publicadas.

**Actualizaciones de la suite (GitHub Releases)** está en la página de detalles del paquete en Plugins. Comprueba si hay una versión publicada de GitHub que no sea preliminar al arrancar y cada 24 horas mientras está cargado, con la opción manual **Comprobar de nuevo**. Si existe una versión más reciente, **Actualizar ahora** verifica la etiqueta, el SHA de destino inmutable y el manifiesto remoto; requiere confirmación del usuario y delega en `pluginManager.updateBundle` de DSH. No hay instalación desatendida. Actualizar en la aplicación requiere que la instalación Git existente esté fijada a un SHA completo; si no lo está, recibe instrucciones de migración manual. Las actualizaciones pueden requerir reinicio; se intenta la reversión del Host, pero no se garantiza su éxito en todos los fallos.

El actualizador **no** sigue commits de `develop` sin revisar, reemplaza automáticamente instalaciones que siguen una rama, reinicia Desktop sin aviso ni copia conversaciones del usuario a GitHub. El verificador de actualizaciones no es el actualizador de la aplicación Desktop.

## Compatibilidad, verificación y requisitos pendientes

- Las pruebas de desarrollo utilizan las bibliotecas DSH/Loader fijadas y ejecutan `npm test`, `npm run check:regression` y `npm run check:package` en Windows y Linux con Node 22/24. No sustituyen la validación real en Desktop.
- Las pruebas de comportamiento de Direct Chat aceptadas en Windows no demuestran aislamiento de alta garantía del sistema de archivos ni de solicitudes; la prueba de humo multilingüe final de My Profile y la evaluación de privacidad por solicitud se siguen por separado.
- La publicación de una versión y la instalación en Desktop son acciones distintas. Revisa las notas de versión y los límites de validación de Host y Desktop antes de actualizar.

## Soporte, licencia y procedencia

[README raíz](../README.md) · [Índice de documentación](README.md) · [Registro de cambios](../CHANGELOG.md) · [Política de seguridad](../SECURITY.md) · [Incidencias](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/issues)

Proyecto comunitario con licencia MIT, independiente de DeepSeek y de los proveedores de DSH Desktop. El comportamiento real depende de la versión y el Host probados.
