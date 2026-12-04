/* FUN_005ff3ec @ 005ff3ec  depth=0 */
/*   str: button undefined */
/*   str: handle to xidQuickView empty!!! */

void FUN_005ff3ec(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004df4e8(param_1);
  if (iVar1 == 0) {
    return;
  }
  FUN_005fe62c(param_1);
  FUN_019fe788(DAT_021bce84,param_1);
  (**(code **)(*DAT_021bce84 + 0x14))(DAT_021bce84);
  (**(code **)(*DAT_021bce88 + 0x14))(DAT_021bce88);
  DAT_021bce90 = FUN_0199de80(DAT_021bce88);
  if (DAT_021bce90 == 0) {
    FUN_019967b0("handle to xidQuickView empty!!!");
  }
  if (DAT_021bce80 == 1) {
    FUN_019d0278(&LAB_005ff2a0,0);
    iVar1 = DAT_021bce98;
    *(undefined4 *)(DAT_021bce98 + 0x34) = 2;
    FUN_019fc460(iVar1,&DAT_01cb2bee);
    FUN_019fc838(DAT_021bce98);
    DAT_021bce80 = 0;
  }
  FUN_005bf63c();
  FUN_005c0194();
  FUN_005feb40(param_1);
  iVar1 = DAT_021bce98;
  if (DAT_021bc674 != 0 || DAT_021bc670 != 0) {
    if (DAT_021bce80 == 0) {
      DAT_021bce80 = 1;
      *(undefined4 *)(DAT_021bce98 + 0x34) = 0x38;
      FUN_019fc460(iVar1,&PTR_LAB_01cb2bea);
      FUN_019fc838(DAT_021bce98);
      FUN_005bf444();
      FUN_019ceeb0(0x9999999a,0x3fc99999,&LAB_005ff2a0,0);
    }
    else if (DAT_021bce80 == 1) {
      FUN_019d0278(&LAB_005ff2a0,0);
      iVar1 = DAT_021bce98;
      DAT_021bce80 = 0;
      *(undefined4 *)(DAT_021bce98 + 0x34) = 2;
      FUN_019fc460(iVar1,&DAT_01cb2bee);
      FUN_019fc838(DAT_021bce98);
      FUN_005bf63c();
    }
    else {
      FUN_019967b0("button undefined");
    }
  }
  while (DAT_021bce84[0x1a] != 0) {
    FUN_019d1f98();
  }
  if (DAT_021bce80 == 1) {
    FUN_019d0278(&LAB_005ff2a0,0);
    iVar1 = DAT_021bce98;
    *(undefined4 *)(DAT_021bce98 + 0x34) = 2;
    FUN_019fc460(iVar1,&DAT_01cb2bee);
    FUN_019fc838(DAT_021bce98);
    DAT_021bce80 = 0;
  }
  FUN_005bf63c();
  FUN_005c0194();
  return;
}


