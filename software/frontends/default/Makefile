
#BSD 2-Clause License
#
#Copyright (c) 2024, dettus@dettus.net
#
#Redistribution and use in source and binary forms, with or without
#modification, are permitted provided that the following conditions are met:
#
#1. Redistributions of source code must retain the above copyright notice, this
#   list of conditions and the following disclaimer.
#
#2. Redistributions in binary form must reproduce the above copyright notice,
#   this list of conditions and the following disclaimer in the documentation
#   and/or other materials provided with the distribution.
#
#THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
#AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
#IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
#DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
#FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
#DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
#SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
#CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
#OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
#OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

CC?=gcc
AR?=ar
CFLAGS=-g -O0

CFLAGS+=-Wall
PROJ_HOME=../../

INCFLAGS=	\
	-I.	\
	-I$(PROJ_HOME)/include	\
	-I$(PROJ_HOME)/backends	\
	-I$(PROJ_HOME)/backends/shared	\

LDPATH=		\
	-L.	\
	-L$(PROJ_HOME)/backends/loader	\
	-L$(PROJ_HOME)/backends/engine	\
	-L$(PROJ_HOME)/backends/graphics


SOURCEFILES=	\
	dMagnetic2_main.c	

OBJFILES=${SOURCEFILES:.c=.o}

all: dMagnetic2

clean:
	rm -f $(OBJFILES) dMagnetic2


dMagnetic2:	$(OBJFILES)
	$(CC) $(CFLAGS) -o dMagnetic2 $(OBJFILES) $(LDPATH) -ldmagnetic2_loader -ldmagnetic2_engine -ldmagnetic2_graphics

.c.o:
	$(CC) $(CPPFLAGS) $(CFLAGS) $(CFLAGS_EXTRA) $(INCFLAGS) -c -o $@ $<


