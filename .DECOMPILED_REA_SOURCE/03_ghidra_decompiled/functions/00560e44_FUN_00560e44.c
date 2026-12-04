/* FUN_00560e44 @ 00560e44  depth=2 */

void FUN_00560e44(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = realloc(*(void **)(param_1 + 4),*(int *)(param_1 + 8) * 4 + 4);
  *(void **)(param_1 + 4) = pvVar2;
  iVar1 = *(int *)(param_1 + 8);
  *(int *)((int)pvVar2 + iVar1 * 4) = param_2;
  *(int *)(param_1 + 8) = iVar1 + 1;
  if (*(int *)(param_2 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    assert("p->pgcgroup==0","dvd_au/dvdauthor.c",0x50f);
  }
  *(int *)(param_2 + 0x30) = param_1;
  return;
}


