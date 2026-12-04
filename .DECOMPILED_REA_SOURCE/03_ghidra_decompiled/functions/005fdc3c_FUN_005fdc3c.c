/* FUN_005fdc3c @ 005fdc3c  depth=0 */
/*   str: button undefined */

void FUN_005fdc3c(void)

{
  int iVar1;
  
  iVar1 = DAT_021bce98;
  if (DAT_021bc674 != 0 || DAT_021bc670 != 0) {
    if (DAT_021bce80 != 0) {
      if (DAT_021bce80 == 1) {
        FUN_019d0278(&LAB_005ff2a0,0);
        iVar1 = DAT_021bce98;
        DAT_021bce80 = 0;
        *(undefined4 *)(DAT_021bce98 + 0x34) = 2;
        FUN_019fc460(iVar1,&DAT_01cb2bee);
        FUN_019fc838(DAT_021bce98);
        FUN_005bf63c();
        return;
      }
      FUN_019967b0();
      return;
    }
    DAT_021bce80 = 1;
    *(undefined4 *)(DAT_021bce98 + 0x34) = 0x38;
    FUN_019fc460(iVar1,&PTR_LAB_01cb2bea);
    FUN_019fc838(DAT_021bce98);
    FUN_005bf444();
    FUN_019ceeb0(0x9999999a,0x3fc99999,&LAB_005ff2a0,0);
  }
  return;
}


