/* FUN_00629530 @ 00629530  depth=0 */
/*   str: scrollH : visible %d, value %d\n */
/*   str: scrollV : visible %d, value %d\n */

void FUN_00629530(int param_1)

{
  printf("scrollH : visible %d, value %d\n",
         (uint)((*(byte *)(*(int *)(param_1 + 0xd8) + 0x40) & 2) == 0),
         (int)ROUND(*(double *)(*(int *)(param_1 + 0xd8) + 0x58)));
  printf("scrollV : visible %d, value %d\n",
         (uint)((*(byte *)(*(int *)(param_1 + 0xdc) + 0x40) & 2) == 0),
         (int)ROUND(*(double *)(*(int *)(param_1 + 0xdc) + 0x58)));
  return;
}


