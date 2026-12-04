/* FUN_00604610 @ 00604610  depth=0 */
/*   str: file %s get_movie_info failed\n */
/*   str: file %s get_photo_info failed\n */
/*   str: %dx%dx%d */
/*   str: %dx%d : %.3f(s) */

void FUN_00604610(char *param_1)

{
  char *_Dest;
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined2 uStack_5b5;
  char local_1b4 [128];
  char local_134 [128];
  char local_b4 [128];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  _Dest = (char *)((int)&uStack_5b5 + 1);
  strcpy(_Dest,param_1);
  iVar2 = FUN_005fccf0(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_005fcd88(param_1,local_20,&local_24,&local_2c,&local_28,local_b4);
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = _Dest;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 10;
      strcat(_Dest,local_b4);
      uVar3 = 0xffffffff;
      pcVar4 = _Dest;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 10;
      sprintf(local_b4,"%dx%dx%d",local_20[0],local_24,local_2c);
      strcat(_Dest,local_b4);
      FUN_019967b0(_Dest);
    }
    else {
      printf("file %s get_photo_info failed\n",param_1);
    }
  }
  iVar2 = FUN_004df4e8(param_1);
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_00628bdc(param_1,&local_28,&local_2c,&local_34,local_b4,local_134,local_1b4);
  if (iVar2 != 0) {
    printf("file %s get_movie_info failed\n",param_1);
    return;
  }
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 10;
  strcat(_Dest,local_b4);
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 0x2f;
  strcat(_Dest,local_134);
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 0x2f;
  strcat(_Dest,local_1b4);
  uVar3 = 0xffffffff;
  pcVar4 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)&uStack_5b5 + ~uVar3) = 10;
  sprintf(local_b4,"%dx%d : %.3f(s)",local_28,local_2c,local_34,local_30);
  strcat(_Dest,local_b4);
  FUN_019967b0(_Dest);
  return;
}


