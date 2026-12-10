DESCRIPTION = "PHP wrapper module over cracklib."
HOMEPAGE = "https://pecl.php.net/package/crack"
SECTION = "console/network"   
LICENSE = "PHP-3.0"
BBCLASSEXTEND = "native"
LIC_FILES_CHKSUM = "file://crack.c;beginline=1;endline=18;md5=fd24615e1d33d3e88908fea46f121b8f"
DEPENDS += "cracklib"

PV = "1.2"
SRCREV = "8d4364f45dbb057ce4cfb0c29ef586e9cc3f42ca"
#PR = "r1"

inherit parallel-php-module

PHPVERSION ??= "70"

FILESEXTRAPATHS:prepend = "${FILE_DIRNAME}/php-pecl-crack:"

SRC_URI = " \
	git://github.com/zboszor/php-pecl-crack.git;protocol=https;nobranch=1 \
	file://20-crack.ini \
"

EXTRA_OECONF = "--with-crack=${STAGING_LIBDIR}/.."
