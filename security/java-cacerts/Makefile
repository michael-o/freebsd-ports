PORTNAME=	java-cacerts
PORTVERSION=	20261215
CATEGORIES=	security java

MAINTAINER=	java@freebsd.org
COMMENT=	Generate CA certificate bundle for OpenJDK
WWW=		https://wiki.freebsd.org/ports/openjdk

RUN_DEPENDS=	mkcacerts:security/mkcacerts

USES=	metaport

SUB_FILES=	pkg-post-install \
		pkg-post-deinstall

PLIST_DIRS=		etc/ssl

PKGPOSTINSTALL=		${WRKDIR}/pkg-post-install
PKGPOSTDEINSTALL=		${WRKDIR}/pkg-post-deinstall

do-install:
	@${MKDIR} ${STAGEDIR}${PREFIX}/etc/ssl

.include <bsd.port.mk>
