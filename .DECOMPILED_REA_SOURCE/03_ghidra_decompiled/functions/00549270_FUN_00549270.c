/* FUN_00549270 @ 00549270  depth=2 */

bool FUN_00549270(int param_1)

{
  if (*(int *)(param_1 + 0x100) == 0) {
    return *(uint *)(param_1 + 0xa0) < *(uint *)(param_1 + 0x98);
  }
  return true;
}


