/* FUN_0040cf48 @ 0040cf48  depth=1 */

void FUN_0040cf48(int param_1)

{
  if (*(int *)(param_1 + 0x8c) != 0) {
    FUN_0053cca8(0xc,6,"Uninit audio filters...\n");
    FUN_00573cc4(*(undefined4 *)(param_1 + 0x8c));
    free(*(void **)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0053cca8(0xc,6,"Uninit audio: %s\n",*(undefined4 *)(*(int *)(param_1 + 4) + 0x390));
    (**(code **)(*(int *)(param_1 + 0x90) + 0xc))(param_1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(void **)(param_1 + 0x80) != (void *)0x0) {
    free(*(void **)(param_1 + 0x80));
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_012fe524(param_1 + 0x70);
  FUN_012fe524();
  return;
}


