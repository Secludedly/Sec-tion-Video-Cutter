/* FUN_005f88d8 @ 005f88d8  depth=0 */
/*   str: jpeg depth is %d\n */

void FUN_005f88d8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x11c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x120);
  }
  if (param_4 == (undefined4 *)0x0) {
    return;
  }
  *param_4 = *(undefined4 *)(param_1 + 0x198);
  printf("jpeg depth is %d\n");
  return;
}


