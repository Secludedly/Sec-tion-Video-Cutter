/* FUN_005f9694 @ 005f9694  depth=1 */

void FUN_005f9694(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0xf8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xf8));
  }
  if (*(void **)((int)param_1 + 0xfc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xfc));
  }
  if ((*(void **)((int)param_1 + 0x110) == (void *)0x0) ||
     (free(*(void **)((int)param_1 + 0x110)), *(int *)((int)param_1 + 0x110) == 0)) {
    free(*(void **)((int)param_1 + 0x148));
  }
  if ((*(int *)((int)param_1 + 0x128) != 0) || (*(int *)((int)param_1 + 0x114) != 0)) {
    FUN_00696bc0((int)param_1 + 0x130);
    if (*(FILE **)((int)param_1 + 0x128) != (FILE *)0x0) {
      fclose(*(FILE **)((int)param_1 + 0x128));
    }
  }
  if (*(void **)((int)param_1 + 0x124) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x124));
  }
  if (*(void **)((int)param_1 + 0x2e0) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2e0));
  }
  if (*(void **)((int)param_1 + 0x2f8) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x2f8));
  }
  if ((*(void **)((int)param_1 + 0x300) == (void *)0x0) ||
     (free(*(void **)((int)param_1 + 0x300)), *(int *)((int)param_1 + 0x300) == 0)) {
    free(*(void **)((int)param_1 + 0x340));
  }
  if ((*(int *)((int)param_1 + 800) != 0) || (*(int *)((int)param_1 + 0x114) != 0)) {
    FUN_00697420((int)param_1 + 0x328);
    if (*(FILE **)((int)param_1 + 800) != (FILE *)0x0) {
      fclose(*(FILE **)((int)param_1 + 800));
    }
  }
  if (*(void **)((int)param_1 + 0x31c) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x31c));
  }
  free(param_1);
  return;
}


