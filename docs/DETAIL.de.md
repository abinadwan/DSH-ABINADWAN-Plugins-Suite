# ABINADWAN Plugins Suite — Komponentendetails

**[Veröffentlichte Versionen](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases)** Ein von der Community gepflegtes DSH-Bundle bietet sechs unabhängig schaltbare Komponenten. Die öffentliche Paketkennung bleibt `@abinadwan/dsh-plugins-suite`.

> **Quellversion:** `1.2.2`. Versionsbezogene Änderungen stehen im [Änderungsprotokoll](../CHANGELOG.md).
>
> **Veröffentlichungsgrenze:** Eine Versionsanhebung, das Zusammenführen eines Entwicklungsbranches oder eine erfolgreiche CI veröffentlicht kein GitHub Release und validiert nicht sämtliche Desktop-Sicherheitspfade. Tatsächlich veröffentlichte Artefakte finden Sie auf der [Release-Seite](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/releases).

**Oberflächensprache:** Die Suite-Oberflächen folgen der aktiven DSH-Sprache in neun Sprachen. Native DSH-Markdown-Details können für Arabisch weiterhin LTR dargestellt werden. Die Modellantwortsprache und die Studio-Inhaltssprachen bleiben unabhängig.

## Komponenten im Überblick

| Komponente | Standard | Einsatzort | Implementierter Umfang |
| --- | --- | --- | --- |
| <img src="../plugins/environment-context/icon.png" width="28" alt="Symbol für Umgebung und Kontext"/> **Environment & Context** | Aktiviert | Gesprächskopf / rechter Inspektor | Schreibgeschützte Sitzungsübersichten und geschätzte Nutzung |
| <img src="../plugins/humanizer/icon.png" width="28" alt="Humanizer-Symbol"/> **Humanizer** | Aktiviert | Skill-Registrierung / Agentenanfragen; Humanizer Studio in der Seitenleiste (v1.2.0) | Laufzeit-Skill und eigenständiger Bearbeitungsbereich mit neun Funktionen |
| <img src="../plugins/personal-profile/icon.png" width="28" alt="Profilsymbol"/> **My Profile** | Deaktiviert | **Einstellungen → Mein Profil** | Gespeicherter persönlicher Kontext und native Systemeinstellungen |
| <img src="../plugins/direct-chat/assets/png/icon-256.png" width="28" alt="Direktchat-Symbol"/> **Direct Chat** | Deaktiviert | Unterhalb von **Neue Sitzung** | Ein gemeinsamer Arbeitsbereich, unabhängige native Chatsitzungen |
| <img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="28" alt="Archivverwaltungssymbol"/> **Archive Manager** | Deaktiviert | **Archive** in der Seitenleiste | Autorisiertes Durchsuchen, Suche, Schutz und native Wiederherstellung |
| <img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="28" alt="Symbol für adaptives Schlussfolgern"/> **Adaptive Reasoning** | Deaktiviert | Natives Eingabefeld / Einstellungen für Modellaufwand | Manueller Sitzungsaufwand, optionale Empfehlungen und Profilaggregate |

Aktivierte Komponenten behalten ihre vorhandenen internen IDs und Namensräume gespeicherter Einstellungen. Die Deaktivierung entfernt die aktive Oberfläche und das Verhalten der Komponente; **Deaktivieren ist kein Löschen von Daten**. Die obigen Symbole sind mitgelieferte Dateien und keine externen Dienste. Siehe [Herkunft der Grafiken](design/BRANDING.md).

## Environment & Context — Umgebung und Kontext

<img src="../plugins/environment-context/icon.png" width="64" alt="Türkisfarbener Monitor"/>

**Verfügbare Funktionen:** nativer, schreibgeschützter Inspektor der aktuell ausgewählten Sitzung und des zugehörigen Arbeitsbereichs. Er zeigt Browser- und Umgebungsinformationen, gemeldeten Kontextdruck, ungefähre Token-Kategorien für Nachrichten, Werkzeuge und System, Ausgabetoken-Übersichten und jüngste Sitzungsaktivitäten an. Er lässt sich über den Gesprächskopf oder die rechte Seitenleiste öffnen und folgt der aktuellen DSH-Sitzung. Er setzt die aktuelle Zulassung in der nativen Sitzungsliste voraus, unterdrückt mehrdeutige Arbeitsbereichsmetadaten und invalidiert zuvor beobachtete Momentaufnahmen bei Verbindungsänderungen. Vorhandene Anzeigeinstanzen verwenden aktualisierte Listenprojektionen bis zum erneuten Mounten; wurde eine bereite Liste noch nicht aktualisiert, bleiben private Metadaten unverfügbar. Der Inspektor schafft keine separate Autorisierungsgrenze.

**Nicht verfügbare Funktionen:** Er kann dem Modell keinen Kontext zuweisen, keine Dateien bearbeiten, kein Token-Limit ändern, keinen Speicher reparieren und keine verbindlichen Abrechnungsdaten erzeugen. Token-Zahlen je Kategorie sind Schätzungen; verwenden Sie die Abrechnungsdaten des Anbieters für kostenpflichtige Summen. Ansichten für Konnektoren und Dateiänderungen können durch Verfügbarkeitshinweise ersetzt werden, wenn DSH keine autorisierte Quelle bereitstellt.

[Komponentenhinweise](../plugins/environment-context/README.md) · [Bildschirmaufnahmen](assets/environment-session.webp)

## Humanizer

<img src="../plugins/humanizer/icon.png" width="64" alt="Violetter Schreibstift"/>

Die Aktivierung registriert den Laufzeit-Skill `abinadwan-humanizer` über den öffentlichen Skill-Dienst von DSH. Geben Sie Text ein und bitten Sie um Bearbeitung hinsichtlich Klarheit, natürlicher Formulierung, Zielgruppe, Ton oder Sprache. Die Anweisungen verlangen die Beibehaltung von Fakten, Zitaten, Unsicherheiten und der Absicht des Autors; unbelegte Garantien zur Umgehung von Erkennungssystemen und falsche Behauptungen menschlicher Urheberschaft sind untersagt.

**Umfang:** Der Skill wird nur genutzt, wenn ihn der Agent lädt. Er ist **kein** Hintergrund-Umschreibdienst, keine universelle Abfangschicht und kein Mittel zur Umgehung von Modellerkennung. Die Ausgabe folgt dem gewählten Modell und Anbieter. Nach Deaktivierung ist der Skill nicht mehr neu auffindbar; ein Gespräch, das ihn bereits geladen hat, kann den bisherigen Text im Kontext behalten.

### Humanizer Studio — v1.2.0

Dieselbe Komponente bietet bei verfügbaren Host-Diensten einen eigenständigen Bearbeitungsbereich unter den Automation-Aufgaben in der nativen Seitenleiste. Identität und Aktivierung des Skills bleiben unverändert. Studio unterstützt natürlicheres Formulieren, Umschreiben, Stilverbesserung, professionelle Formulierung, Korrekturlesen, Kürzen, Erweitern, Übersetzen und benutzerdefinierte Bearbeitung. Wählen Sie unabhängig vom Gespräch ein konfiguriertes lokales oder Cloud-Modell, Ausgangs- und Zielsprache sowie im benutzerdefinierten Modus eine Bearbeitungsanweisung.

**Bedienelemente:** vom Modell nativ gemeldeter Reasoning-Aufwand nur bei entsprechender Unterstützung; die Standardeinstellung überlässt die Auswahl dem Modell. Markierbare schreibgeschützte Ausgabe, ausdrückliches Kopieren von Quelle und Ergebnis, Zeichenzählung, Leeren, Abbrechen und fensterlokale Zeitmessung einschließlich Host- und Anbieteraufwand. Angeforderter Aufwand entspricht nicht notwendigerweise dem vom Anbieter bestätigten effektiven Aufwand.

**Datenschutz:** Studio speichert nicht automatisch und führt keine Sitzungen oder Werkzeuge verborgen aus. Die ausdrückliche profilbezogene Verwaltung von Entwurf und Verlauf unterstützt einen Entwurf und bis zu zehn Verlaufseinträge. Gespeicherte Daten liegen im Klartext vor, Wiederherstellen ruft kein Modell auf, und Löschen erfolgt logisch. Host-Middleware und gewählte Anbieter können übermittelte Inhalte einsehen und aufbewahren. Prüfen Sie die Modellausgabe; weder Originaltreue noch Umgehung von Erkennungssystemen sind garantiert.

**Verifikation:** Für alle neun Funktionen liegt mindestens ein erfolgreiches manuelles Beispiel vor; die Abnahme durch den Eigentümer für HS-BUG-003 bestand 8/8 Fälle. Die Ergebnisse gelten nur für ihren Umfang; die Freigabe erfolgte mit dokumentierten Einschränkungen und nicht ausgeführten Fällen. Studio wurde in v1.2.0 eingeführt.

[Verwendung des Humanizer-Skills und Studios](../plugins/humanizer/README.md)

## My Profile — Mein Profil

<img src="../plugins/personal-profile/icon.png" width="64" alt="Bernsteinfarbenes Profilsymbol"/>

**Navigation:** Aktivieren Sie die Komponente unter Plugins und öffnen Sie **Einstellungen → Mein Profil**. Die frühere Schaltfläche Personal Profile in der Hauptseitenleiste wurde entfernt; interne IDs und gespeicherte Konfiguration wurden *nicht* umbenannt.

**Informationen und Anweisungen:** Version 5 verwendet einen nativen Einstellungsdatensatz mit ausgefülltem bevorzugtem Namen, Nationalität, Geschlecht, Antwortstil, Sprache, Merkmalen, Voreinstellungen und individuellen Anweisungen. Durch Speichern werden diese Werte unterstützten lokalen und Cloud-Modellen bereitgestellt. Leere Felder und nicht angegebenes Geschlecht werden ausgelassen. Der dynamische DSH-Laufzeitkontext liefert persönliche Angaben und eine bei jedem Gesprächsschritt erneuerte Erinnerung an aktive gespeicherte Antwortpräferenzen; ein nativer Systemabschnitt liefert die vollständigen Antwortanweisungen. Ältere Registrierungen verwenden einen kombinierten Systemabschnitt. Das Plugin fügt keinen Modellaufruf hinzu und blockiert die Fortsetzung nicht.

**Oberflächensprache:** Mein Profil folgt der aktiven DSH-Oberflächensprache. Frühere Sprachwerte in Sicherungen bleiben aus Kompatibilitätsgründen erhalten, steuern die Oberfläche aber nicht. Die bevorzugte Antwortsprache des Modells bleibt unabhängig.

**Sicherung und Wiederherstellung:** Unverschlüsselte v5-JSON-Exporte enthalten den Entwurf; Importe v1–v5 bleiben lesbar. Prüfen und zusammenführen erhält nicht enthaltene Einstellungen; Alles ersetzen erfordert Bestätigung. Die Migration älterer Datensätze erfordert geprüftes Speichern und bietet den Export des ursprünglichen Datensatzes an.

**Grenzen:** Der Einstellungszugriff ist Host-autorisiert und revisionsgeprüft. Ein Verbindungsreset oder Verlust der Leseberechtigung löscht den alten Entwurf. Früherer Profilkontext kann im Verlauf, in Anbieterkopien oder Zusammenfassungen verbleiben; Bearbeiten löscht ihn nicht. Optionaler Laufzeitkontext unterliegt der DSH-eigenen Unterdrückungslogik. Native Desktop-Abnahme und Wirksamkeit mit realen Modellen bleiben getrennte Abnahmegrenzen.

[Aktueller Einstellungsvertrag](plugins/my-profile.md)

## Direct Chat — Direktchat

<img src="../plugins/direct-chat/assets/png/icon-256.png" width="64" alt="Blaue Sprechblase"/>

**Navigation:** Aktivieren Sie Direct Chat und verwenden Sie die Schaltfläche direkt unter der nativen DSH-Steuerung **Neue Sitzung**. Der **Direktchat-Verlauf** öffnet sich daneben. Er listet autorisierte Gespräche des registrierten Direct-Chat-Arbeitsbereichs auf, unterstützt Metadatensuche und sortiert standardmäßig nach letzter Aktivität. Die Erstellungsreihenfolge ist verfügbar, wenn der Host alle Erstellungszeitpunkte für bis zu 100 registrierte Gespräche überprüfen kann. Der Verlauf zeigt 25 Einträge pro Seite; der native Projektbaum und Neue Sitzung bleiben verfügbar. Nutzen Sie die native Sitzungsumbenennung im Verlaufsdialog, wenn die Schutzeinstellungen von Archive Manager verfügbar sind, oder das native Arbeitsbereichsmenü.

**Implementiert:** Ein dauerhaftes, dem Profil gehörendes Verzeichnis `abinadwan-direct-chat-data/Direct Chat` wird als ein DSH-Arbeitsbereich registriert. Eine leere Entwurfssitzung kann wiederverwendet werden. Nach dem Senden einer ersten Nachricht erzeugt der nächste Direktchat eine andere native Sitzungs-ID mit eigenem Verlauf und eigener Agentenfortsetzung; das Plugin kopiert keine Transkripte anderer Sitzungen in neue Anfragen. Gespräche können über die native Arbeitsbereichs- und Sitzungsoberfläche erneut geöffnet werden. Der Eigentümer meldete, dass sie nach einem Neustart von Windows Desktop erhalten blieben. Zuvor angelegte experimentelle Verzeichnisse und Registrierungen `session-*` bleiben erhalten; sie werden niemals automatisch gelöscht oder migriert.

**Werkzeugsicherheit:** Der Host installiert Vorab-Ausführungs- und Schutzrichtlinien, um die Ausführung von DSH-Werkzeugen für Direct-Chat-Pfade zu verweigern. Ein vergleichender Windows-Test mit demselben Cloud-Modell beobachtete, dass ein normaler Arbeitsbereich einen PowerShell-Befehl ausführte, Direct Chat jedoch **„Direktchats führen keine Werkzeuge aus“** (Direct chats do not run tools.) meldete. Dies ist akzeptierter **Verhaltensnachweis**, keine vollständige Prüfung aller Host-Werkzeugpfade oder Drittanbieter- und Plugin-Grenzen.

**Nichtziele und Risiken:** Alle Sitzungen im gemeinsamen Direct-Chat-Arbeitsbereich teilen das Dateisystem-Arbeitsverzeichnis `cwd`. Getrennte Verläufe bedeuten **keine** dateibezogenen Berechtigungen je Chat, LPAC/AppContainer-Isolation oder unabhängig verschlüsselte Speicherung. Direct Chat berücksichtigt den gespeicherten Archive-Manager-Schutz bei unterstützten Umbenennungen. Die frühere Aufbewahrungsvorschau wird nicht mehr angeboten; automatische Bereinigung und Sitzungslöschung sind nicht verfügbar. Weitere sitzungsübergreifende Anfragespuren und vertiefte Host-Autorisierungstests wurden **mit Zustimmung des Eigentümers verschoben**, nicht bestanden. Der frühere Verhaltensnachweis v1.0.0 betrifft die [Implementierung der Phase 2](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/pull/25). Der auf Grundlage der nativen Abnahme v1.0.2 genehmigte Umfang der Titelsuche beträgt 1.000 registrierte Sitzungen. Bei 10.000 Sitzungen scheiterte der native Belastungstest (8.185 verfügbare Titel); die Suche nach exakter ID funktionierte. Dies ist weder ein Leistungs-SLA noch eine Host-Korrektur.

[Direct-Chat-Vertrag](../plugins/direct-chat/README.md)

<a id="chat-control"></a>
## Archive Manager — Archivverwaltung

<img src="../plugins/conversation-lifecycle/assets/png/icon-256.png" width="64" alt="Archivverwaltungssymbol"/>

**Früher Chat Control und Conversation Lifecycle genannt.** Aktivieren Sie die Komponente unter Plugins und öffnen Sie **Archive** in der Seitenleiste (oder **Mehr**, falls nicht angeheftet). Eine eigene Einstellungsseite gibt es nicht mehr. Die interne Komponenten-/Modul-ID `abinadwan-conversation-lifecycle` und das gespeicherte Datensatzschema bleiben unverändert. Frühere Aufbewahrungs- und Sichtbarkeitswerte werden erhalten, aber nicht mehr als Bereinigungssteuerung angezeigt oder angewendet.

Die ganzseitige Übersicht nutzt autorisierte Arbeitsbereichs- und Sitzungsmetadaten und ein gemeinsames Archivinventar für Zählung, Suche, Filterung und Sortierung. Sie zeigt Titel, Arbeitsbereich, letzte Aktualisierung (sofern verfügbar), Schutz und Anheftstatus. Mehrdeutige, nicht zugelassene, leere, Subagenten- und ältere Direct-Chat-Zeilen werden ausgeschlossen. Die native DSH-Seitenleiste verwaltet **Ansichtsoptionen → Archivierte ausblenden**; Archive Manager verändert diesen Filter nicht.

Das Schutz-Kontrollkästchen einer Zeile schränkt die Wiederherstellung über Archive Manager sowie unterstützte Direct-Chat-Umbenennungen ein. Arbeitsbereichsschutz gilt auch für enthaltene Zeilen. **Gespeicherten Schutz verwalten** ermöglicht dem Eigentümer die Verwaltung von Arbeitsbereichsmarkierungen und autorisierten vorhandenen geschützten Sitzungen, die nicht angezeigt werden, ohne ältere Markierungen automatisch zu löschen. Der Schutz ist auf das Plugin beschränkt; er ist keine Sperre nativer DSH-Operationen und keine Zugriffskontrollgrenze. Einstellungsschreibvorgänge prüfen die Revision. Schutzdatensätze müssen gültige, begrenzte Arrays von Sitzungs- und Arbeitsbereichs-IDs enthalten; eine unverfügbare oder fehlerhafte Richtlinie deaktiviert geschützte Operationen. Bei Aktualisierung des Inventars im Hintergrund bleibt zur Erhaltung des Suchfokus die letzte autorisierte Anzeige bestehen; Änderungssteuerungen werden deaktiviert und überholte Antworten verworfen. Unterstützte Direct-Chat-Umbenennung liest den gespeicherten Schutz vor Anforderung einer Sitzungsreferenz und erneut nach deren Erwerb.

Wählen Sie **Wiederherstellen** und anschließend **Wiederherstellung bestätigen**, um ein berechtigtes Gespräch mit nativem Sitzungszugriff, einem aktuellen nativen Katalog, der Schutzrevision und übereinstimmender bereiter lokaler Mitgliedschaft sowie Sitzungsinventar in die DSH-Gesprächsliste zurückzubringen. Aktionen werden verweigert, wenn sich Katalog, Richtlinie oder Verbindung während der Prüfung ändern. Öffnen Sie das Gespräch nach der Wiederherstellung in DSH. Die nativen Endpunkte bieten keine atomare Plugin-Schutzprüfung gemeinsam mit Wiederherstellung oder Umbenennung. Das Plugin überschreibt keine nativen Berechtigungen, und eine bereits laufende Anfrage kann nicht garantiert widerrufen werden. Durchsuchen liest keine Transkriptinhalte. Aufbewahrungsrichtlinie, Speichernutzung, Löschung, Bereinigungsvorschau und automatische Bereinigung werden nicht angezeigt.

**Abnahmegrenze:** Frühere Nachweise der nativen Wiederherstellung belegen keine vollständige Abnahme der endgültigen Archive-Manager-Oberfläche.

## Adaptive Reasoning — Adaptives Schlussfolgern

<img src="../plugins/adaptive-reasoning/assets/png/icon-256.png" width="64" alt="Rosafarbene Reasoning-Balken"/>

**Implementiert:** Bei Modellen mit unterstützter Auswahl des Reasoning-Aufwands kann die Oberfläche über die aktuelle Modell-/Anbieterroute einen zulässigen Aufwand **manuell** auf den residenten Root-Agenten bzw. die Sitzung anwenden. Der Host validiert Routenidentität und Fähigkeit vor Änderung der Modellauswahl der Sitzung. Aktivieren Sie optional **Aufwandsempfehlung**, um Text mit einem deterministischen Klassifikator auf dem Harness-Host zu analysieren. Er berücksichtigt ausschließlich die vom Modell gemeldeten Aufwandsstufen, bewahrt eine ausdrückliche Sitzungsauswahl und gibt Begründungskennzeichnungen zurück, ohne die Probe aufzuzeichnen. Ändern Sie den Sitzungsaufwand mit der vorhandenen manuellen Steuerung.

**Statistiken:** Der Eigentümer kann aggregierte Zähler anzeigen und zurücksetzen. Hosts mit Launcher-Profil speichern begrenzte Anbieter-/Modell-/Aufwandsaggregate dort; nicht unterstützte Hosts halten Zähler im Arbeitsspeicher. Token-Felder verwenden vom Adapter gemeldete Nutzungsdaten und können unvollständig sein. Zähler sättigen an der größten sicheren Ganzzahl. Die temporäre Anfragekorrelation behält nur erforderliche Nutzungs- und Routenfelder; neue URL-ähnliche Kennungen oder Kennungen mit Steuerzeichen werden nicht als Routenbezeichnungen erfasst. Vorhandene gültige historische Bezeichnungen bleiben lesbar; benutzerdefinierte Anbieter- und Modellkennungen können persönliche Informationen enthalten. Unter POSIX wird die Statistikdatei abgelehnt, wenn sie nicht dem effektiven Benutzer gehört oder Gruppen-/Sonstige-Berechtigungsbits gesetzt sind, ohne bestehende Berechtigungen zu ändern. Windows-ACLs werden weiterhin geerbt; effektiver Zugriff ist nicht unabhängig überprüft. Alle Plugin-Antworten sind nicht cachebar; Statistikantworten früherer Verbindungen werden verworfen. Native Eigentümerautorisierung kontrolliert Lesen und Zurücksetzen. Abbruch des Zurücksetzens kann eine begonnene Transaktion nicht rückgängig machen. Jüngste gepufferte Zähler können bei abruptem Beenden verloren gehen; die Datei ist unabhängig von gespeicherten Aufwandseinstellungen.

**Nicht implementiert:** automatische Anwendung, vorübergehender Aufwand für einzelne Nachrichten sowie Plugin-verwaltete Aufwandsrichtlinien für Subagenten. Diese Anfragepfade werden ausdrücklich abgelehnt, statt eine irreführende Auswahl stillschweigend zu speichern. Einige Modelle bieten keine Aufwandsoptionen.

## Installation und Aktualisierungen

Die unterstützte Installationskennung lautet `@abinadwan/dsh-plugins-suite`. Wählen Sie das korrekte aktive Harness-Profil; Desktop-Profile sind nicht mit einem anderen CLI-Profil austauschbar. Verwenden Sie den nativen Ablauf **Plugins → Plugin hinzufügen** mit einem genehmigten **vollständigen 40-stelligen Git-Commit-SHA** aus einer veröffentlichten Version:

~~~text
github:abinadwan/DSH-ABINADWAN-Plugins-Suite#RELEASE_COMMIT_SHA
~~~

Verwenden Sie bei CLI-Installationen den passenden DSH-Ablauf `plugin --profile <name> add` in der Umgebung, in der dieses Profil läuft. Sichern Sie My Profile und die Profilkonfiguration vor Austausch oder Migration. Installieren Sie eine veröffentlichte stabile Version mit dem vollständigen SHA ihres Release-Commits. Der Updater erkennt Änderungen über veröffentlichte Releases.

**Suite-Aktualisierungen (GitHub Releases)** befindet sich auf der Detailseite des Bundles unter Plugins. Beim Start und alle 24 Stunden während der aktiven Laufzeit wird nach einem veröffentlichten GitHub Release gesucht, das kein Prerelease ist; zusätzlich gibt es **Erneut prüfen**. Bei einer neueren Version überprüft **Jetzt aktualisieren** das Tag, den unveränderlichen Ziel-SHA und das entfernte Paketmanifest, verlangt Benutzerbestätigung und delegiert an DSHs `pluginManager.updateBundle`. Es gibt keine unbeaufsichtigte Installation. Die integrierte Aktualisierung setzt eine vorhandene Git-Installation voraus, die auf einen vollständigen Commit-SHA fixiert ist; nicht fixierte Installationen erhalten Hinweise zur manuellen Migration. Aktualisierungen können einen Neustart erfordern; ein Host-Rollback wird versucht, kann aber nicht in jedem Fehlerfall garantiert werden.

Der Updater folgt **keinen** ungeprüften `develop`-Commits, ersetzt keine einem Branch folgenden Installationen automatisch, startet Desktop nicht stillschweigend neu und kopiert keine Benutzergespräche nach GitHub. Die Aktualisierungsprüfung ist nicht der Updater der Desktop-Anwendung.

## Kompatibilität, Verifikation und verbleibende Freigabekriterien

- Entwicklungstests verwenden die fixierten DSH-/Loader-Bibliotheken und führen `npm test`, `npm run check:regression` und `npm run check:package` unter Windows und Linux mit Node 22/24 aus. Sie ersetzen keine echte Desktop-Validierung.
- Akzeptierte Windows-Verhaltenstests für Direct Chat belegen keine hochgradig abgesicherte Dateisystem- oder Anfrageisolation; der abschließende mehrsprachige Einstellungs-Smoke-Test von My Profile und die Datenschutzbewertung auf Anfrageebene werden separat verfolgt.
- Release-Veröffentlichung und Desktop-Installation sind getrennte Aktionen. Prüfen Sie vor einer Aktualisierung die Release-Hinweise und die Validierungsgrenzen von Host und Desktop.

## Unterstützung, Lizenz und Herkunft

[README im Stammverzeichnis](../README.md) · [Dokumentationsindex](README.md) · [Änderungsprotokoll](../CHANGELOG.md) · [Sicherheitsrichtlinie](../SECURITY.md) · [Issues](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/issues)

Community-gepflegtes Projekt unter MIT-Lizenz, unabhängig von DeepSeek und den DSH-Desktop-Anbietern. Das tatsächliche Verhalten hängt von der getesteten Version und dem Host ab.
