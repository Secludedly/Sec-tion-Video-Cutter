/* FUN_005d4560 @ 005d4560  depth=1 */

bool FUN_005d4560(int param_1)

{
  if (param_1 == 0) {
    return false;
  }
  return *(int *)(param_1 + 100) == 0x23;
}


