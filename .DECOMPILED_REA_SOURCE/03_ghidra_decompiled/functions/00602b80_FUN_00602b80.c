/* FUN_00602b80 @ 00602b80  depth=0 */
/*   str: cb_BatchMovie called */
/*   str: Batch Movie Convert */
/*   str: handle to xidQuickView empty!!! */

void FUN_00602b80(void)

{
  code *pcVar1;
  int iVar2;
  
  puts("cb_BatchMovie called");
  FUN_019fe788(DAT_021bce84,"Batch Movie Convert");
  (**(code **)(*DAT_021bce84 + 0x14))(DAT_021bce84);
  (**(code **)(*DAT_021bce88 + 0x14))(DAT_021bce88);
  DAT_021bce90 = FUN_0199de80(DAT_021bce88);
  if (DAT_021bce90 == 0) {
    FUN_019967b0("handle to xidQuickView empty!!!");
  }
  FUN_00536774(DAT_021bce90);
  pcVar1 = *(code **)(*DAT_021bce84 + 0x10);
  iVar2 = FUN_019d0f78();
  (*pcVar1)(DAT_021bce84,iVar2 + -400,0x1e,0x168,0x10e);
  FUN_005eeca0(0,0,0,0);
  if (DAT_021bfca8 != 0) {
    FUN_0060fea8(DAT_021bfca8);
  }
  (**(code **)(*DAT_021bce88 + 0x18))(DAT_021bce88);
                    /* WARNING: Could not recover jumptable at 0x00602c72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_021bce84 + 0x18))();
  return;
}


