/* FUN_005fc710 @ 005fc710  depth=1 */

undefined4 FUN_005fc710(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
      FUN_005f9e58(param_2,**(undefined4 **)(param_1 + 0x18),*(undefined4 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      return 0;
    }
  }
  return 1;
}


