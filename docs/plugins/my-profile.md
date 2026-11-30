# My Profile — Settings and privacy contract

My Profile is optional and disabled by default. Enable it in Plugins and open **Settings → My Profile**. One native record belongs to the active Harness Profile across its Workspaces.

## Information and instructions

Save commits the preferred name, nationality, gender, response style, response language, traits, behavior presets and optional custom instructions. Version 5 makes all populated saved information and instructions available to supported top-level native conversations, irrespective of local or cloud provider. Empty fields and unspecified gender are omitted. Structured values are normalized and quoted as data; they are not a tool or command.

The plugin separates personal details into a named dynamic context via `systemPrompt.context()` and response preferences into a native `systemPrompt.section()`. A second named optional context adds a compact reminder of the validated saved language, style, traits and presets after personal details; custom text stays in the system section and is referenced rather than copied. The system response instructions give explicit current output-language requests priority over the saved default; the optional runtime reminder uses the direct wording “Write your entire response in [language].” Active system response preferences and the runtime reminder also instruct the model to apply them silently and not mention or explain them unless asked. This is behavioral guidance, not a disclosure filter or a guarantee of model compliance. See [verified improvement evidence](../IMPROVEMENTS.md). Model compliance with explicit overrides must be verified in real conversations. An active reminder has a revision keyed to the native turn signal, stable across admission refresh and tool steps in that turn; new turns renew the native runtime-context snapshot. A neutral reminder supersedes earlier preferences when cleared. DSH controls snapshot placement and may place other context messages later. Earlier snapshots can accumulate in durable history and may consume context tokens. DSH refreshes runtime context and assembles system instructions before step admission. DSH may retain prior system-prompt updates in history depending on provider mode. Older registries without the context API use one combined system section. DSH may suppress optional context; the plugin does not bypass that decision. No extra model call or direct transport is added. It does not refuse continuation when settings change. Previous snapshots and derived text may remain in history, summaries, logs or provider systems. An empty profile supplies a current personal-details reminder, not a deletion of past records. The plugin does not change reasoning settings. Small-model comprehension requires real model testing.

## Interface language

The interface always follows the active DSH UI locale, independently of the saved model response language. Nine known locales are supported, with Arabic RTL. Existing `locale` values are retained in saved records and JSON backups for compatibility, but no longer override the interface. Changing DSH language does not modify the draft, issue a settings write, or change response preferences.

## Compatibility and access

Native record v5 stores information, preferences and locale without sharing switches. v1–v4 remain readable; existing settings retain their former sharing scope until a reviewed Save migrates them. The migration page explains the new sharing behavior and offers an original-record export. Legacy Workspace overrides are not merged. Use a separate test Profile or retain the original Harness configuration before upgrading; older releases may not understand v5.

Settings use native revision-checked `settings.describe` and `settings.replace`. Read access and the current connection generation gate the displayed record. Loss of read access or connection reset removes the old draft and reloads authorized settings. An old unsaved draft is intentionally not carried to a new Host.

## Backup and restore

Current exports are unencrypted v5 JSON, including the draft. Imports accept v1–v5. Review & Merge preserves omitted values; Replace All requires its own confirmation. Imports validate legacy fields but do not restore old sharing switches. Restore changes the draft only until Save. No plugin-level encryption, separate storage or password. Do not enter credentials or sensitive information.
