/* FUN_019f35a4 @ 019f35a4  depth=1 */

undefined4 FUN_019f35a4(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = param_2 != 0;
  *(bool *)(param_1 + 0x59) = bVar1;
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff7f;
  if ((int)*(char *)(param_1 + 0x58) == (uint)bVar1) {
    return 0;
  }
  *(bool *)(param_1 + 0x58) = bVar1;
  if (*(char *)(param_1 + 0x4e) == '\0') {
    FUN_019fbe48(param_1);
    return 1;
  }
  FUN_019fc838(param_1);
  return 1;
}


