/* FUN_00546060 @ 00546060  depth=1 */

void FUN_00546060(void *param_1)

{
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x20));
  }
  free(param_1);
  return;
}


