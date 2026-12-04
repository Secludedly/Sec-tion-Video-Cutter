/* FUN_019aadf8 @ 019aadf8  depth=2 */

undefined4 FUN_019aadf8(int param_1,int param_2)

{
  char *in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined1 uStack00000000;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  uVar6 = &uStack00000000 == (undefined1 *)0x46c;
  FUN_019d320c();
  DAT_01bd30ac = 1;
  FUN_019ac29c();
  (**(code **)(*DAT_01bd3080 + 0x10))();
  iVar2 = 3;
  pcVar4 = "%s";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    uVar6 = *in_EAX == *pcVar4;
    in_EAX = in_EAX + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)uVar6);
  if ((bool)uVar6) {
    FUN_019fc460();
  }
  else {
    FUN_0198b0a0();
    FUN_019fc460();
  }
  piVar5 = DAT_01bd42c0;
  DAT_01bd42c0[0xb] = DAT_01be6978;
  if (DAT_01be697c == -1) {
    piVar5[0xc] = DAT_01bd23fc;
    if (in_ECX != 0) goto LAB_019aaeae;
LAB_019ab503:
    (**(code **)(*DAT_01bd3b2c + 0x18))();
    (**(code **)(*DAT_01bd3b30 + 0x10))();
    if (param_1 != 0) goto LAB_019aaf08;
LAB_019ab548:
    (**(code **)(*DAT_01bd3b30 + 0x18))();
    if (param_2 != 0) goto LAB_019aaf34;
LAB_019ab560:
    (**(code **)(*DAT_01bd3b34 + 0x18))();
  }
  else {
    piVar5[0xc] = DAT_01be697c;
    if (in_ECX == 0) goto LAB_019ab503;
LAB_019aaeae:
    (**(code **)(*DAT_01bd3b2c + 0x14))();
    FUN_019fc460();
    (**(code **)(*DAT_01bd3b30 + 0x10))();
    if (param_1 == 0) goto LAB_019ab548;
LAB_019aaf08:
    (**(code **)(*DAT_01bd3b30 + 0x14))();
    FUN_019fc460();
    if (param_2 == 0) goto LAB_019ab560;
LAB_019aaf34:
    (**(code **)(*DAT_01bd3b34 + 0x14))();
    FUN_019fc460();
  }
  if (DAT_01bd3a64[8] == 0) {
    FUN_019fc460();
  }
  (**(code **)(*DAT_01bd3080 + 0x10))();
  (**(code **)(*DAT_01be694c + 0xd8))();
  local_24 = 0;
  local_20 = 0;
  FUN_01996494();
  local_20 = local_20 + 10;
  local_24 = local_24 + 10;
  if (local_20 < 0x154) {
    local_20 = 0x154;
  }
  if (local_24 < 0x1e) {
    local_24 = 0x1e;
  }
  (**(code **)(*DAT_01be694c + 0xd8))();
  piVar5 = &local_30;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)piVar5 = 0;
    piVar5 = (int *)((int)piVar5 + 1);
  }
  piVar5 = &local_3c;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)piVar5 = 0;
    piVar5 = (int *)((int)piVar5 + 1);
  }
  if ((*(byte *)(DAT_01bd3b2c + 0x10) & 2) == 0) {
    FUN_01996494();
    local_30 = local_30 + 0x1e;
    iVar2 = local_3c + 10;
    local_3c = iVar2;
    if (0x19 < iVar2) goto LAB_019ab06a;
  }
  iVar2 = 0x19;
LAB_019ab06a:
  if ((*(byte *)(DAT_01bd3b30 + 0x10) & 2) == 0) {
    FUN_01996494();
    local_2c = local_2c + 0x32;
    local_38 = local_38 + 10;
    if (iVar2 < local_38) {
      iVar2 = local_38;
    }
  }
  if ((*(byte *)(DAT_01bd3b34 + 0x10) & 2) == 0) {
    FUN_01996494();
    local_28 = local_28 + 0x1e;
    local_34 = local_34 + 10;
    if (iVar2 < local_34) {
      iVar2 = local_34;
    }
  }
  if ((*(byte *)(DAT_01bd3ac8 + 0x10) & 2) == 0) {
    iVar1 = local_24 + 0x19;
  }
  else {
    iVar1 = local_24;
  }
  iVar3 = local_30 + local_2c + -10 + local_28;
  if (iVar3 < local_20 + 0x3c) {
    iVar3 = local_20 + 0x3c;
  }
  local_20 = iVar3 + -0x3c;
  iVar2 = iVar1 + 0x1e + iVar2;
  (**(code **)(*DAT_01bd3080 + 0x10))();
  piVar5 = DAT_01bd3080;
  DAT_01bd3080[0x1e] = iVar3 + 0x14;
  piVar5[0x1f] = iVar2;
  piVar5[0x20] = iVar3 + 0x14;
  piVar5[0x21] = iVar2;
  piVar5[0x22] = 0;
  piVar5[0x23] = 0;
  piVar5[0x24] = 0;
  FUN_019fce2c();
  (**(code **)(*DAT_01bd42c0 + 0x10))();
  (**(code **)(*DAT_01bd3a64 + 0x10))();
  DAT_01bd3a64[0xc] = 0x28;
  (**(code **)(*DAT_01bd3ac8 + 0x10))();
  if (local_30 != 0) {
    (**(code **)(*DAT_01bd3b2c + 0x10))();
  }
  if (local_2c != 0) {
    (**(code **)(*DAT_01bd3b30 + 0x10))();
  }
  if (local_28 != 0) {
    (**(code **)(*DAT_01bd3b34 + 0x10))();
  }
  if (((*(byte *)(DAT_01bd3b30 + 0x10) & 2) == 0) && ((*(byte *)(DAT_01bd3ac8 + 0x10) & 2) != 0)) {
    FUN_019fbce0();
  }
  if (DAT_01bd30a0 != 0) {
    FUN_019fef70();
  }
  if ((in_ECX == 0) || (iVar2 = FUN_019fc274(), iVar2 == 0)) {
    DAT_01bd3b2c[0x15] = 0xff1b;
    iVar2 = DAT_01bd3080[8];
  }
  else {
    DAT_01bd3b2c[0x15] = 0;
    iVar2 = DAT_01bd3080[8];
  }
  if ((iVar2 == 0) && (DAT_01bd39b4 != 0)) {
    FUN_019fe788();
  }
  iVar2 = DAT_01bd51a0;
  if (DAT_01bd51a0 != 0) {
    FUN_019d1e5c();
  }
  FUN_019ee3c4();
  (**(code **)(*DAT_01bd3080 + 0x14))();
  FUN_019ee3b4();
  iVar1 = DAT_01bd3080[0x1a];
  while (iVar1 != 0) {
    FUN_019d1f98();
    iVar1 = DAT_01bd3080[0x1a];
  }
  if (iVar2 != 0) {
    FUN_019d1e5c();
  }
  FUN_019fc460();
  FUN_019fe788();
  DAT_01bd30ac = 0;
  return DAT_01bd42c8;
}


