/* FUN_005eb110 @ 005eb110  depth=2 */

undefined4 FUN_005eb110(int param_1,int param_2)

{
  param_2 = param_1 * 0x10 + param_2;
  return CONCAT31((int3)((uint)param_2 >> 8),(&DAT_021bc020)[param_2]);
}


