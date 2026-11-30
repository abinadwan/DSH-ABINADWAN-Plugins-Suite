# ABINADWAN Plugins Suite artwork

The six components use a shared rounded badge with a bright gradient rim, a soft top highlight, and a white glyph. Each component has its own color and symbol. Separate monochrome SVG glyphs share the same geometry and use `currentColor` for native controls.

| Component | Glyph and color | Shipped `/icon` resource |
| --- | --- | --- |
| Environment & Context | Cyan terminal monitor | `plugins/environment-context/icon.png` |
| Humanizer | Purple writing pencil | `plugins/humanizer/icon.png` |
| My Profile | Amber person silhouette | `plugins/personal-profile/icon.png` |
| Direct Chat | Blue speech bubble | `plugins/direct-chat/assets/png/icon-256.png` |
| Archive Manager (internal Conversation Lifecycle) | Green speech bubble and clock | `plugins/conversation-lifecycle/assets/png/icon-256.png` |
| Adaptive Reasoning | Magenta trend chart | `plugins/adaptive-reasoning/assets/png/icon-256.png` |

Every component has `assets/icon.svg`, `assets/glyph.svg`, and transparent 32, 64, 128, 256 and 512 px PNGs in `assets/png/`. The component entries in the README and feature documentation use the same 256 px assets as the package exports.

The suite card uses the owner-supplied Saudi developer mascot at the repository root, `icon.png`. The historical suite-level `icon.svg` remains available through its explicit export. The [README hero](../assets/abinadwan-plugins-suite-banner.webp) uses the suite mascot.

The owner supplied the original suite artwork for distribution with this MIT-licensed project. The component vectors are original to the suite. This independent project is unaffiliated with DeepSeek Harness.
## Artwork verification

All six components use the same 24 × 24 glyph grid and native `currentColor`. The [light contact sheet](../assets/new-plugins/contact-sheet-light.png) and [dark contact sheet](../assets/new-plugins/contact-sheet-dark.png) show simulated themes. The source [renderer](https://github.com/abinadwan/DSH-ABINADWAN-Plugins-Suite/blob/develop/scripts/render-plugin-icons.mjs) generates SVGs, PNGs, contact sheets and native glyph geometry. Byte-for-byte contact sheets use Windows/Segoe UI, Sharp 0.35.5 and librsvg 2.63.2 from a matching installed Harness runtime. Extract it with `node qa/extract-new-plugins-runtime.mjs <app.asar>`, run `node scripts/render-plugin-icons.mjs <scratch>` and repeat with `--check`. These are development-only tools.

## Phase 05 — interface standard

Preserve existing component badges and native currentColor glyphs. Prefer DSH theme aliases and controls, logical spacing, consistent label/action hierarchy, visible focus and accessible names. Keep stable element keys independent of translated text. Use the active native interface locale for suite-owned text and formatting; do not translate user content, opaque IDs or model names. Verify light/dark and RTL/LTR in affected views only.

### Phase 05 — native control color alignment

The existing mascot, six badges, colors and monochrome glyph geometry are retained. Control colors are not component artwork: use the pinned DSH native theme aliases for Environment context occupancy (button-info-fill), Humanizer Studio field borders (border-l3), selected service fill/border (appearance-selected-fill and appearance-selected-border), and suite release links (link). Studio selection also uses font weight in addition to color, and retains aria-pressed. These aliases are present for both light and dark in upstream DSH commit 841f76d3, packages/client/ui-theme/src/styles/design-platform.css. The focused branding regression checks the shipped carrier in both the checkout and the extracted package. The separate mandatory check:client verifies exact reconstruction from all source fragments; source fragments are not shipped. Phase 05 scoped Desktop review observed eight surfaces in light/dark; full contrast and interaction verification was not completed and the owner accepted the limited scope. See [acceptance boundaries](../architecture/development.md#phase-05--scoped-acceptance-and-owner-disposition-2026-11-30).
