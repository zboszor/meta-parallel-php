DESCRIPTION = "Provides bindings to the functions of libssh2 which implements the SSH2 protocol."
HOMEPAGE = "http://pecl.php.net/package/ssh2"
SECTION = "console/network"   
LICENSE = "PHP-3.0"
LIC_FILES_CHKSUM = "file://LICENSE;md5=ab5215b391feaa5fb1ecc15a4caa2b47"
DEPENDS = "libssh2"

PV = "1.6.1"
SRC_URI[sha256sum] ?= "2212d8266df54654b282ca681ee9b82f312a776e801b667b288d80f3541741ed"

#PR = "r1"

inherit parallel-php-module

FILESEXTRAPATHS:prepend = "${FILE_DIRNAME}/php-pecl-ssh2:"

SRC_URI = " \
	http://pecl.php.net/get/ssh2-${PV}.tgz \
	file://ssh2-${PV}-detect-libssh2.patch \
	file://40-ssh2.ini \
"

S = "${UNPACKDIR}/ssh2-${PV}"
