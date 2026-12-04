/* FUN_004d9080 @ 004d9080  depth=1 */

undefined4 FUN_004d9080(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  DAT_01a94668 = param_4;
  DAT_01a9466c = param_5;
  DAT_028057b8 = 0;
  DAT_028057bc = 0;
  DAT_0214e628 = 4;
  do {
    iVar1 = (**(code **)(*param_1 + 0x20))(param_1,0);
    if (iVar1 == 0) {
      DAT_0214e628 = 0;
      puts("end of stream while preroll stream pts");
      return 1;
    }
  } while (DAT_0214e628 == 4);
  DAT_0214e628 = 0;
  return 0;
}


