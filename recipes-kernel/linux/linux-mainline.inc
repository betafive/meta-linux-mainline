# Copyright (C) 2020-2021, meta-linux-mainline contributors
# SPDX-License-Identifier: MIT

require linux-mainline-common.inc
SUMMARY += "(mainline)"

# Use "~rc" so release candidates sort before the final release
PV = "${@d.getVar('LINUX_VERSION').replace('-rc', '~rc')}"

# PV no longer matches the Makefile version for release candidates
KERNEL_VERSION_SANITY_SKIP = "1"

LINUX_MAINLINE_GIT_URI ?= "git://git.kernel.org/pub/scm/linux/kernel/git/torvalds/linux.git;protocol=https"
SRC_URI = "${LINUX_MAINLINE_GIT_URI};branch=master"
