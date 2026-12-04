/* FUN_00685ff0 @ 00685ff0  depth=2 */

undefined4 FUN_00685ff0(int param_1)

{
  if ((param_1 == 0) || (*(char *)(param_1 + 0x127) == '\0')) {
    return 1;
  }
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
  return 7;
}


