/* FUN_019fc8d0 @ 019fc8d0  depth=1 */

void FUN_019fc8d0(int param_1,void *param_2)

{
  if (DAT_01bd6060 == '\0') {
    DAT_01bd6060 = '\x01';
    PTR_FUN_01bd500c = FUN_019b04ec;
    PTR_FUN_01bd5008 = FUN_019b0444;
  }
  if ((*(byte *)(param_1 + 0x42) & 2) != 0) {
    if (*(void **)(param_1 + 0x50) == param_2) {
      return;
    }
    free(*(void **)(param_1 + 0x50));
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffdffff;
  }
  *(void **)(param_1 + 0x50) = param_2;
  return;
}


