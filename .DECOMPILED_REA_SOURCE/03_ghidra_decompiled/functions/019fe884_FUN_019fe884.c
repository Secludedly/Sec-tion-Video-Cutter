/* FUN_019fe884 @ 019fe884  depth=1 */

void FUN_019fe884(int param_1,int param_2)

{
  if (param_2 == 0) {
    if ((*(uint *)(param_1 + 0x40) & 8) == 0) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 8;
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x40) & 8) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffff7;
    return;
  }
  return;
}


