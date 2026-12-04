/* FUN_006180c8 @ 006180c8  depth=2 */

undefined4 FUN_006180c8(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4);
}


