/* FUN_00967200 @ 00967200  depth=2 */

int FUN_00967200(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_5c [76];
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_012fe524(param_1 + 0x260);
  uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x14);
  if (((int)uVar6 < *(int *)(param_1 + 0x230)) || (*(int *)(param_1 + 0x230) < 0)) {
    FUN_012fba88(param_1,0x18,"The maximum value for lowres supported by the decoder is %d\n",uVar6)
    ;
    *(uint *)(param_1 + 0x230) = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x14);
  }
  if (*(int *)(param_1 + 0x2a8) != 0) {
    if (*(int *)(param_1 + 8) != 3) {
      FUN_012fba88(param_1,0x10,"Character encoding is only supported with subtitles codecs\n");
      return -0x16;
    }
    if ((*(byte *)(*(int *)(param_1 + 0x280) + 0x12) & 1) == 0) {
      if (*(int *)(param_1 + 0x2ac) == 0) {
        *(undefined4 *)(param_1 + 0x2ac) = 1;
      }
      else if (*(int *)(param_1 + 0x2ac) != 1) goto LAB_00967304;
      iVar2 = FUN_006bd580("UTF-8",*(int *)(param_1 + 0x2a8));
      if (iVar2 == -1) {
        piVar3 = _errno();
        iVar1 = *piVar3;
        FUN_012fba88(param_1,0x10,
                     "Unable to open iconv context with input character encoding \"%s\"\n",
                     *(undefined4 *)(param_1 + 0x2a8));
        return -iVar1;
      }
      FUN_006bcd70(iVar2);
    }
    else {
      FUN_012fba88(param_1,0x18,
                   "Codec \'%s\' is bitmap-based, subtitles character encoding will be ignored\n",
                   *(undefined4 *)(*(int *)(param_1 + 0x280) + 8));
      *(undefined4 *)(param_1 + 0x2ac) = 0xffffffff;
    }
  }
LAB_00967304:
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0x80000000;
  if (((*(byte *)(param_1 + 0x3d) & 0x20) != 0) && (*(int *)(*(int *)(param_1 + 0x280) + 4) == 0)) {
    FUN_012fba88(param_1,0x18,"gray decoding requested but not enabled at configuration time\n");
  }
  if ((*(byte *)(param_1 + 0x43) & 0x10) != 0) {
    *(uint *)(param_1 + 0x300) = *(uint *)(param_1 + 0x300) | 1;
  }
  uVar4 = FUN_009626b4();
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  iVar2 = FUN_009626b4();
  *(int *)(iVar1 + 0x1c) = iVar2;
  if ((*(int *)(iVar1 + 0x14) == 0) || (iVar2 == 0)) {
    return -0xc;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x18) == 0) {
    iVar7 = FUN_009842fc(*(undefined4 *)(iVar2 + 100),iVar1 + 0x18);
    if (iVar7 < 0) {
      puVar8 = local_5c;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      FUN_013184d4(iVar7,local_5c,0x40);
      FUN_012fba88(param_1,0x10,"Error parsing decoder bitstream filters \'%s\': %s\n",
                   *(undefined4 *)(iVar2 + 100),local_5c);
      if (iVar7 != -0xc) {
        iVar7 = -0x21475542;
      }
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x18);
      *(undefined4 *)(iVar2 + 0x14) = 1;
      *(undefined4 *)(iVar2 + 0x18) = 90000;
      iVar7 = FUN_0098309c(*(undefined4 *)(iVar2 + 0xc),param_1);
      if ((-1 < iVar7) && (iVar7 = FUN_00983df0(*(undefined4 *)(iVar1 + 0x18)), -1 < iVar7))
      goto LAB_009673c9;
    }
    FUN_00983ab8(iVar1 + 0x18);
  }
  else {
LAB_009673c9:
    iVar7 = 0;
  }
  return iVar7;
}


