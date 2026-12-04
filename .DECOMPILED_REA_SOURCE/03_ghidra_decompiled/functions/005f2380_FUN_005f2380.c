/* FUN_005f2380 @ 005f2380  depth=0 */
/*   str: Image File	*.{jpg,png,bmp,raw}\n */
/*   str: Image File	*.{jpg,png,bmp,raw}\n */
/*   str: only '*.jpg *.png *.bmp *.raw' supported! */

void FUN_005f2380(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 local_120 [68];
  
  puVar9 = local_120;
  for (iVar7 = 0x104; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  pcVar2 = "Image File\t*.{jpg,png,bmp,raw}\n";
  puVar9 = local_120;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    puVar9 = puVar9 + 1;
  }
  pcVar2 = (char *)FUN_005ef4fc(local_120,0);
  if ((((pcVar2 != (char *)0x0) && (DAT_021bc980 != 0)) && (DAT_021bc98c != 0)) &&
     (iVar7 = *(int *)(DAT_021bc98c + 0x78), iVar7 != 0)) {
    if (param_2 == 0) {
      pcVar3 = strrchr(pcVar2,0x2e);
      if (pcVar3 != (char *)0x0) {
        uVar8 = 0xffffffff;
        pcVar10 = pcVar3;
        do {
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        if (1 < ~uVar8 - 1) {
          pcVar3 = pcVar3 + 1;
          iVar7 = _stricmp(pcVar3,"jpg");
          if (iVar7 == 0) {
            FUN_005fc760(*(undefined4 *)(DAT_021bc98c + 0x78),pcVar2,0x50);
          }
          iVar4 = _stricmp(pcVar3,"png");
          if (iVar4 == 0) {
            FUN_005fc7b8(*(undefined4 *)(DAT_021bc98c + 0x78),pcVar2);
          }
          iVar5 = _stricmp(pcVar3,(char *)&PTR_LAB_00706d5e_4_01cb2104);
          if (iVar5 == 0) {
            FUN_005fc710(*(undefined4 *)(DAT_021bc98c + 0x78),pcVar2);
          }
          iVar6 = _stricmp(pcVar3,"raw");
          if (iVar6 == 0) {
            FUN_005fc674(*(undefined4 *)(DAT_021bc98c + 0x78),pcVar2);
          }
          else if (iVar5 != 0 && (iVar4 != 0 && iVar7 != 0)) {
            FUN_019967b0("only \'*.jpg *.png *.bmp *.raw\' supported!");
          }
        }
      }
    }
    else {
      if (param_2 == 2) {
        FUN_005fc710(iVar7,pcVar2);
        return;
      }
      if (param_2 < 3) {
        if (param_2 == 1) {
          FUN_005fc674(iVar7,pcVar2);
          return;
        }
      }
      else {
        if (param_2 == 3) {
          FUN_005fc7b8(iVar7,pcVar2);
          return;
        }
        if (param_2 == 4) {
          FUN_005fc760(iVar7,pcVar2,0x50);
          return;
        }
      }
    }
  }
  return;
}


