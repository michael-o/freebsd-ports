PORTNAME=	port-authoring-tools
PORTVERSION=	1.0
PORTREVISION=	3
CATEGORIES=	ports-mgmt

MAINTAINER=	jgh@FreeBSD.org
COMMENT=	"meta-port" for tools to test and submit changes to ports

USES=	metaport
# note: portlint is brought in by porttools
RUN_DEPENDS=	svn:devel/subversion
RUN_DEPENDS+=	\
		${LOCALBASE}/sbin/libchk:sysutils/libchk \
		${LOCALBASE}/bin/port:ports-mgmt/porttools

.include <bsd.port.mk>
