DESCRIPTION = "This extension provides PAM (Pluggable Authentication Modules) integration."
HOMEPAGE = "http://pecl.php.net/package/PAM"
SECTION = "console/network"
LICENSE = "PHP-3.0"
LIC_FILES_CHKSUM = "file://LICENSE;md5=7e571b888d585b31f9ef5edcc647fa30"
DEPENDS = "libpam"

PV = "3.0.1"
SRC_URI[sha256sum] = "f7d540f3b5e21e404d42aa1dd56f6c3999591f7371d9d65b42886110798149fc"
#PR = "r1"

inherit parallel-php-module

FILESEXTRAPATHS:prepend = "${FILE_DIRNAME}/php-pecl-pam:"

SRC_URI = " \
	http://pecl.php.net/get/pam-${PV}.tgz \
	file://40-pam.ini \
"

S = "${UNPACKDIR}/pam-${PV}"

EXTRA_OECONF += "--with-pam=${STAGING_LIBDIR}/.."
