/* FUN_00602cbc @ 00602cbc  depth=0 */
/*   str: search_list_cb %s\n */

void FUN_00602cbc(int param_1)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    return;
  }
  printf("search_list_cb %s\n",*(int *)(param_1 + 0xbc));
  fflush((FILE *)(_iob_exref + 0x20));
  return;
}


