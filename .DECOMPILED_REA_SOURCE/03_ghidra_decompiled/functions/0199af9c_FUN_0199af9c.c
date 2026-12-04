/* FUN_0199af9c @ 0199af9c  depth=2 */

void FUN_0199af9c(int param_1,undefined *param_2)

{
  if (*(int *)(&DAT_01bd2488 + param_1 * 0xc) == 0) {
    (&PTR_FUN_01bd2480)[param_1 * 3] = param_2;
    *(undefined4 *)(&DAT_01bd2488 + param_1 * 0xc) = 1;
  }
  return;
}


