/* FUN_019fc460 @ 019fc460  depth=1 */

void FUN_019fc460(int param_1,void *param_2)

{
  if ((*(byte *)(param_1 + 0x41) & 4) != 0) {
    if (*(void **)(param_1 + 0x20) == param_2) {
      return;
    }
    free(*(void **)(param_1 + 0x20));
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffbff;
  }
  *(void **)(param_1 + 0x20) = param_2;
  FUN_019fbe48();
  return;
}


