DESCRIPTION = "PHP nanomsg module"
HOMEPAGE = "https://github.com/treeleaf/php-nano/"
LICENSE = "Apache-2.0"
LIC_FILES_CHKSUM = "file://LICENSE;md5=8f87c7f34a7baa3b636ae13f69a27588"
DEPENDS = "nanomsg"

PV = "0.1"
#PR = "r1"
SRCREV = "7b2b057b0fc73f4b81652ad4c48d135f43f6562e"

inherit parallel-php-module

FILESEXTRAPATHS:prepend = "${FILE_DIRNAME}/php-nano:"

SRC_URI = " \
	git://github.com/treeleaf/php-nano.git;protocol=https;branch=master \
	file://20-nano.ini \
"
