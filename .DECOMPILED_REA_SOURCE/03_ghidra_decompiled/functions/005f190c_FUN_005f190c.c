/* FUN_005f190c @ 005f190c  depth=0 */
/*   str: File Name :  */
/*   str: File Name :  */
/*   str: File Dimension :  */
/*   str: File Dimension :  */
/*   str: %dx%dx%d */
/*   str: File Format :  */
/*   str: File Format :  */

void FUN_005f190c(void)

{
  char *_Dest;
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_49d [4];
  undefined4 auStack_499 [255];
  char local_9c [140];
  
  iVar4 = DAT_021bc98c;
  if (((DAT_021bc980 == 0) || (DAT_021bc98c == 0)) || (*(char *)(DAT_021bc98c + 0x90) == '\0')) {
    return;
  }
  _Dest = acStack_49d + 1;
  pcVar5 = "File Name : ";
  pcVar6 = _Dest;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  strcat(_Dest,(char *)(DAT_021bc98c + 0x90));
  uVar3 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)auStack_499 + (~uVar3 - 4)) = 10;
  uVar3 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = "File Dimension : ";
  pcVar6 = (char *)((int)auStack_499 + (~uVar3 - 4));
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  sprintf(local_9c,"%dx%dx%d",*(undefined4 *)(iVar4 + 0x80),*(undefined4 *)(iVar4 + 0x84),
          *(undefined4 *)(iVar4 + 0x88));
  strcat(_Dest,local_9c);
  uVar3 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)((int)auStack_499 + (~uVar3 - 4)) = 10;
  uVar3 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar5 = "File Format : ";
  pcVar6 = (char *)((int)auStack_499 + (~uVar3 - 4));
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  iVar4 = *(int *)(DAT_021bc98c + 0x8c);
  if (iVar4 == 2) {
    uVar3 = 0xffffffff;
    pcVar5 = _Dest;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)((int)auStack_499 + (~uVar3 - 4)) = 0x706d42;
    goto LAB_005f1a5d;
  }
  if (iVar4 < 3) {
    if (iVar4 == 1) {
      uVar3 = 0xffffffff;
      pcVar5 = _Dest;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)((int)auStack_499 + (~uVar3 - 4)) = 0x776152;
      goto LAB_005f1a5d;
    }
  }
  else {
    if (iVar4 == 3) {
      uVar3 = 0xffffffff;
      pcVar5 = _Dest;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)((int)auStack_499 + (~uVar3 - 4)) = 0x676e50;
      goto LAB_005f1a5d;
    }
    if (iVar4 == 4) {
      uVar3 = 0xffffffff;
      pcVar5 = _Dest;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)((int)auStack_499 + (~uVar3 - 4)) = 0x6765704a;
      *(undefined1 *)((int)auStack_499 + ~uVar3) = 0;
      goto LAB_005f1a5d;
    }
  }
  uVar3 = 0xffffffff;
  pcVar5 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)((int)auStack_499 + (~uVar3 - 4)) = 0x6e6b6e55;
  *(undefined4 *)((int)auStack_499 + ~uVar3) = 0x6e776f;
LAB_005f1a5d:
  FUN_019967b0(_Dest);
  return;
}


