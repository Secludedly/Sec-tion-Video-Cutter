/* FUN_005fc760 @ 005fc760  depth=1 */

undefined4 FUN_005fc760(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xc) != 2) && (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0)) {
      FUN_005f9ca4(param_2,param_3,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                   **(undefined4 **)(param_1 + 0x18));
      return 0;
    }
  }
  return 1;
}


