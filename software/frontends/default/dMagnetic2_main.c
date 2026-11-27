//
// BSD 2-Clause License
//
// Copyright (c) 2026, dettus@dettus.net
//
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions are met:
//
// 1. Redistributions of source code must retain the above copyright notice, this
//    list of conditions and the following disclaimer.
//
// 2. Redistributions in binary form must reproduce the above copyright notice,
//    this list of conditions and the following disclaimer in the documentation
//    and/or other materials provided with the distribution.
// 
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
// AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
// IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
// DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
// FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
// DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
// SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
// CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
// OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
// OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "dMagnetic2_engine.h"
#include "dMagnetic2_errorcodes.h"
#include "dMagnetic2_graphics.h"
#include "dMagnetic2_loader.h"


int main(int argc,char** argv)
{
	int nodoc=1;
	void *pMagBuf;
	void *pGfxBuf;
	void *hEngine;
	void *hGraphics;
	void *pTmpBuf;	// TODO ELIMINATE THE TMPBUF
	tdMagnetic2_game_meta meta;

	// TODO: this is still a bit too magic
	pMagBuf=malloc(DMAGNETIC2_MAX_MAGSIZE);
	pGfxBuf=malloc(DMAGNETIC2_MAX_GFXSIZE);

	
	// start by loading the game
	{
		int size_handle;
		int size_tmpbuf;
		char *filename1=NULL;
		char *filename2=NULL;
		char *filename3=NULL;
		void *hLoader;


		if (argc>=2) filename1=argv[1];
		if (argc>=3) filename1=argv[2];
		if (argc>=4) filename1=argv[3];

		

		dMagnetic2_loader_getsize(&size_handle,&size_tmpbuf);
		hLoader=malloc(size_handle);
		pTmpBuf=malloc(size_tmpbuf);	
		dMagnetic2_loader_init(hLoader,pTmpBuf);
		dMagnetic2_loader(hLoader,filename1,filename2,filename3,pMagBuf,pGfxBuf,&meta,nodoc);

		free(pTmpBuf);
		free(hLoader);
	}
	// start the engine
	{
		int size_engine;
		dMagnetic2_engine_get_size(&size_engine);
		hEngine=malloc(size_engine);
		dMagnetic2_engine_init(hEngine);
		dMagnetic2_engine_set_mag(hEngine,pMagBuf);
	}
	// start the graphics decoder
	{
		int size_graphics;
		int size_tmpbuf;
		dMagnetic2_graphics_getsize(&size_graphics,&size_tmpbuf);
		hGraphics=malloc(size_graphics);
		pTmpBuf=malloc(size_tmpbuf);
		dMagnetic2_graphics_init(hGraphics,pTmpBuf);
		dMagnetic2_graphics_set_gfx(hGraphics,pGfxBuf,meta.real_gfxsize);
	}


	return 0;	
}
