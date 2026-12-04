/* FUN_019afe58 @ 019afe58  depth=0 */
/*   str: %.12f */

void FUN_019afe58(int param_1)

{
  char *pcVar1;
  int iVar2;
  char local_14b [255];
  char local_4c;
  char local_4b [63];
  
  pcVar1 = *(char **)(param_1 + 0x88);
  if (((*pcVar1 != '%') || (pcVar1[1] != '.')) || (pcVar1[2] != '*')) {
    sprintf(local_14b,pcVar1,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
    goto LAB_019afe91;
  }
  sprintf(&local_4c,"%.12f",*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
  if (local_4c != '\0') {
    pcVar1 = &local_4c;
    while (pcVar1[1] != '\0') {
      pcVar1 = pcVar1 + 1;
    }
    for (; &local_4c < pcVar1; pcVar1 = pcVar1 + -1) {
      if (*pcVar1 != '0') {
        if ((byte)(*pcVar1 - 0x30U) < 10) {
          iVar2 = 0;
          goto LAB_019aff10;
        }
        break;
      }
    }
  }
  iVar2 = 0;
  goto LAB_019aff18;
  while ((byte)(*pcVar1 - 0x30U) < 10) {
LAB_019aff10:
    pcVar1 = pcVar1 + -1;
    iVar2 = iVar2 + 1;
    if (pcVar1 <= &local_4c) break;
  }
LAB_019aff18:
  sprintf(local_14b,*(char **)(param_1 + 0x88),iVar2,*(undefined4 *)(param_1 + 0x68),
          *(undefined4 *)(param_1 + 0x6c));
LAB_019afe91:
  FUN_019f607c(param_1 + 0x8c,local_14b);
  return;
}


