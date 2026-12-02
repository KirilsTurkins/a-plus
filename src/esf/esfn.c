/*****************************************************************************/
/*                                                                           */
/* Copyright (c) 1990-2008 Morgan Stanley All rights reserved.*/
/* See .../src/LICENSE for terms of distribution.                           */
/*                                                                           */
/*                                                                           */
/*****************************************************************************/

extern void ssrInstall(void);
extern void fiInstall(void);
extern void fmtInstall(void);
extern void infoInstall(void);
extern void dotInstall(void);
extern void tInstall(void);
extern void packInstall(void);
extern void profileInstall(void);

void esfInstall()
{
  ssrInstall();
  fiInstall();
  fmtInstall();
  infoInstall();
  dotInstall();
  tInstall();
  packInstall();
  profileInstall();
  /* no dyld */
}


  
