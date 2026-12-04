/* FUN_005608a4 @ 005608a4  depth=2 */

void FUN_005608a4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    assert("!p->posti","dvd_au/dvdauthor.c",0x49e);
  }
  uVar1 = FUN_00565de0(param_2);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  return;
}


