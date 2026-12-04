/* FUN_019d1aec @ 019d1aec  depth=1 */

void FUN_019d1aec(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *local_24;
  int local_20;
  
  if ((param_1 != (char *)0x0) && (-1 < param_2)) {
    local_20 = param_3;
    if (0 < param_3) {
      local_20 = 1;
    }
    if (param_2 == 0) {
      pcVar2 = (char *)FUN_01980b1c(1);
      iVar4 = 0;
      local_24 = pcVar2;
    }
    else {
      iVar4 = 0;
      pcVar2 = param_1;
      iVar3 = param_2;
      do {
        if (*pcVar2 == '\r') {
          if ((pcVar2[1] != '\n') || (iVar3 == 1)) goto LAB_019d1b41;
          pcVar2 = pcVar2 + 2;
          iVar4 = iVar4 + 2;
          iVar3 = iVar3 + -1;
        }
        else if (*pcVar2 == '\n') {
          pcVar2 = pcVar2 + 1;
          iVar4 = iVar4 + 2;
        }
        else {
LAB_019d1b41:
          pcVar2 = pcVar2 + 1;
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_24 = (char *)FUN_01980b1c(iVar4 + 1);
      pcVar2 = local_24;
      do {
        while (cVar1 = *param_1, cVar1 != '\r') {
          if (cVar1 != '\n') goto LAB_019d1b62;
          *pcVar2 = '\r';
          pcVar2[1] = *param_1;
          pcVar2 = pcVar2 + 2;
LAB_019d1b65:
          param_1 = param_1 + 1;
          param_2 = param_2 + -1;
          if (param_2 == 0) goto LAB_019d1b8c;
        }
        if ((param_1[1] != '\n') || (param_2 == 1)) {
LAB_019d1b62:
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 + 1;
          goto LAB_019d1b65;
        }
        *pcVar2 = '\r';
        pcVar2[1] = param_1[1];
        pcVar2 = pcVar2 + 2;
        param_1 = param_1 + 2;
        param_2 = param_2 + -2;
      } while (param_2 != 0);
LAB_019d1b8c:
    }
    *pcVar2 = '\0';
    if (iVar4 < (int)(&DAT_01be69b4)[local_20]) {
      pcVar2 = (char *)(&DAT_01be69ac)[local_20];
    }
    else {
      if ((&DAT_01be69ac)[local_20] != 0) {
        FUN_01980b9c((&DAT_01be69ac)[local_20]);
      }
      pcVar2 = (char *)FUN_01980b1c(iVar4 + 100);
      (&DAT_01be69ac)[local_20] = pcVar2;
      (&DAT_01be69b4)[local_20] = iVar4 + 100;
    }
    pcVar5 = local_24;
    for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar2 = pcVar2 + 1;
    }
    *(undefined1 *)((&DAT_01be69ac)[local_20] + iVar4) = 0;
    (&DAT_01be69bc)[local_20] = iVar4;
    (&DAT_01be6950)[local_20] = 1;
    if (local_20 != 0) {
      FUN_0199afc8();
    }
    if (local_24 != (char *)0x0) {
      FUN_01980b9c();
      return;
    }
  }
  return;
}


