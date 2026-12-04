/* FUN_00559528 @ 00559528  depth=2 */

void FUN_00559528(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_005594b0();
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    free((void *)*puVar1);
    *puVar1 = 0;
    puVar1[0x10] = 0;
    free(*(void **)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}


