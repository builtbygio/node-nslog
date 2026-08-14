# nslog (Chevron)

**Required export:** a function. Chevron does `console.log = require('nslog')`
in the main process (`src/main-process/start.js`).

Loads `build/Release/nslog.node` (Electron-rebuilt, context-aware).
Do not change the export to an object or add a default wrapper.
