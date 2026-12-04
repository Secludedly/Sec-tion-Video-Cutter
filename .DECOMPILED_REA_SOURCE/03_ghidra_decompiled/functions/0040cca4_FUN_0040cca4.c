/* FUN_0040cca4 @ 0040cca4  depth=1 */

undefined4 FUN_0040cca4(int param_1,undefined **param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *local_30;
  undefined *local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  
  local_28 = &DAT_01bec882;
  local_24 = 0;
  if (param_2 == (undefined **)0x0) {
    param_2 = &local_28;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00527bf4(local_20);
  iVar1 = *(int *)(param_1 + 0xc);
LAB_0040ccde:
  while (iVar1 == 0) {
    while( true ) {
      pcVar6 = *param_2;
      if (pcVar6 == (char *)0x0) goto LAB_0040cd3e;
      param_2 = param_2 + 1;
      if (*pcVar6 == '\0') {
        if (param_3 == (int *)0x0) goto LAB_0040ced4;
        local_30 = param_3;
        goto LAB_0040cdfb;
      }
      if (*pcVar6 == '-') break;
      FUN_0053cca8(0xc,4,"Forced audio codec: %s\n",pcVar6);
      FUN_0040c5c8(0xffffffff,local_20);
      if (*(int *)(param_1 + 0xc) != 0) goto LAB_0040cd3e;
    }
    FUN_00527c5c(local_20,pcVar6 + 1);
    iVar1 = *(int *)(param_1 + 0xc);
  }
LAB_0040cd3e:
  FUN_00527c18(local_20);
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0040ce8d:
    FUN_0053cca8(0xc,1,"Cannot find codec for audio format 0x%X.\n",*(undefined4 *)(param_1 + 8));
    return 0;
  }
LAB_0040cd54:
  uVar5 = 0;
  iVar1 = *(int *)(param_1 + 4);
  FUN_0053cca8(0xc,4,"Selected audio codec: [%s] afm: %s (%s)\n",*(undefined4 *)(iVar1 + 0x380),
               *(undefined4 *)(iVar1 + 0x390),*(undefined4 *)(iVar1 + 900));
  iVar1 = *(int *)(param_1 + 4);
  pcVar6 = *(char **)(iVar1 + 0x390);
  iVar2 = 7;
  pcVar3 = "ffmpeg";
  pcVar4 = pcVar6;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar5);
  if ((bool)uVar5) {
    uVar7 = *(undefined4 *)(iVar1 + 900);
    pcVar6 = "FacCodec";
  }
  else {
    uVar7 = *(undefined4 *)(iVar1 + 900);
  }
  printf("audio codec name: %s, drv: %s, info: %s\n",*(undefined4 *)(iVar1 + 0x380),pcVar6,uVar7);
  return 1;
LAB_0040cdfb:
  if (*local_30 == 0) goto LAB_0040ced4;
  FUN_0053cca8(0xc,4,"Trying to force audio codec driver family %s...\n",*local_30);
  iVar1 = FUN_0040c5c8(2,local_20);
  if ((iVar1 == 0) && (iVar1 = FUN_0040c5c8(1,local_20), iVar1 == 0)) {
    FUN_0040c5c8(0,local_20);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00527c18(local_20);
    if (*(int *)(param_1 + 0xc) != 0) goto LAB_0040cd54;
    goto LAB_0040ce8d;
  }
  local_30 = local_30 + 1;
  goto LAB_0040cdfb;
LAB_0040ced4:
  iVar1 = FUN_0040c5c8(2,local_20);
  if ((iVar1 == 0) && (iVar1 = FUN_0040c5c8(1,local_20), iVar1 == 0)) {
    FUN_0040c5c8(0,local_20);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  goto LAB_0040ccde;
}


