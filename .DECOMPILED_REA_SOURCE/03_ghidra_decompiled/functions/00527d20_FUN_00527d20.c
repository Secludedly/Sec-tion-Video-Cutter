/* FUN_00527d20 @ 00527d20  depth=1 */

void FUN_00527d20(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = DAT_02182c70;
  iVar6 = DAT_02182c6c;
  iVar1 = DAT_02182c68;
  iVar3 = DAT_02182c64;
  if (param_1 == 0) {
    FUN_0053cca8(0x21,4,"vc:     vfm:      status:   info:  [lib/dll]\n");
  }
  else {
    FUN_0053cca8(0x21,4,"ac:     afm:      status:   info:  [lib/dll]\n");
    iVar5 = iVar1;
    iVar6 = iVar3;
  }
  if (iVar6 == 0) {
    return;
  }
  do {
    iVar6 = iVar6 + -1;
    uVar2 = *(short *)(iVar5 + 0x3a6) + 1;
    if (uVar2 < 4) {
      pcVar4 = (&PTR_s_crashing_01c89a1c)[(short)uVar2];
      iVar3 = *(int *)(iVar5 + 0x38c);
      if (iVar3 == 0) goto LAB_00527de4;
LAB_00527d7a:
      FUN_0053cca8(0x21,4,"%-11s %-9s %s  %s  [%s]\n",*(undefined4 *)(iVar5 + 0x380),
                   *(undefined4 *)(iVar5 + 0x390),pcVar4,*(undefined4 *)(iVar5 + 900),iVar3);
    }
    else {
      pcVar4 = "unknown ";
      iVar3 = *(int *)(iVar5 + 0x38c);
      if (iVar3 != 0) goto LAB_00527d7a;
LAB_00527de4:
      FUN_0053cca8(0x21,4,"%-11s %-9s %s  %s\n",*(undefined4 *)(iVar5 + 0x380),
                   *(undefined4 *)(iVar5 + 0x390),pcVar4,*(undefined4 *)(iVar5 + 900));
    }
    if (iVar6 == 0) {
      return;
    }
    iVar5 = iVar5 + 0x3ac;
  } while( true );
}


