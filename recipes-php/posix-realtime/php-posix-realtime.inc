DESCRIPTION = "PHP POSIX realtime module"
HOMEPAGE = "https://github.com/adrianguenter/php-posix-realtime/"
LICENSE = "Apache-2.0"
LIC_FILES_CHKSUM = "file://LICENSE.md;md5=730589c4d9e9ebcd342f99bfe073dd41"

PV = "1.0.0"
PR = "r1"
SRCREV = "657dd0213efcfbedd02786bb5355b756a3a85326"

inherit parallel-php-module

FILESEXTRAPATHS:prepend = "${FILE_DIRNAME}/php-posix-realtime:"

SRC_URI = " \
	git://github.com/adrianguenter/php-posix-realtime.git;protocol=https;nobranch=1 \
	file://0001-Support-PHP-8.6.patch \
	file://20-posixrealtime.ini \
"
