/* FUN_01a046ec @ 01a046ec  depth=2 */

undefined4 FUN_01a046ec(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  do {
    if (param_2 == param_1) {
      return 1;
    }
    param_2 = *(int *)(param_2 + 4);
  } while (param_2 != 0);
  return 0;
}


