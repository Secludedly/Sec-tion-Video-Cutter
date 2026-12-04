/* FUN_0052614c @ 0052614c  depth=2 */

void FUN_0052614c(void)

{
  void *in_EAX;
  int in_EDX;
  void *pvVar1;
  int iVar2;
  
  if (0 < in_EDX) {
    iVar2 = 0;
    pvVar1 = in_EAX;
    do {
      if (*(void **)((int)pvVar1 + 0x380) != (void *)0x0) {
        free(*(void **)((int)pvVar1 + 0x380));
        if (*(void **)((int)pvVar1 + 900) != (void *)0x0) {
          free(*(void **)((int)pvVar1 + 900));
        }
        if (*(void **)((int)pvVar1 + 0x388) != (void *)0x0) {
          free(*(void **)((int)pvVar1 + 0x388));
        }
        if (*(void **)((int)pvVar1 + 0x38c) != (void *)0x0) {
          free(*(void **)((int)pvVar1 + 0x38c));
        }
        if (*(void **)((int)pvVar1 + 0x390) != (void *)0x0) {
          free(*(void **)((int)pvVar1 + 0x390));
        }
      }
      iVar2 = iVar2 + 1;
      pvVar1 = (void *)((int)pvVar1 + 0x3ac);
    } while (iVar2 < in_EDX);
  }
  if (in_EAX != (void *)0x0) {
    free(in_EAX);
  }
  return;
}


