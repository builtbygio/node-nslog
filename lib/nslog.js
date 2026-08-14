'use strict';

const util = require('util');
const NSLog = require('../build/Release/nslog.node');

// Chevron: src/main-process/start.js assigns console.log = nslog.
module.exports = function nslog(...args) {
  return NSLog.log(util.format(...args));
};
