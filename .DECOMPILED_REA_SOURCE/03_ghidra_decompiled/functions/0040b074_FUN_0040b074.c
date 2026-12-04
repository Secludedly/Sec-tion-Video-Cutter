/* FUN_0040b074 @ 0040b074  depth=2 */

void FUN_0040b074(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  (**(code **)((int)param_1 + 0x58))(param_1);
  if (*(void **)((int)param_1 + 0x34) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x34));
  }
  free(param_1);
  return;
}


