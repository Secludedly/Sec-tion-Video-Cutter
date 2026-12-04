/* FUN_005fda7c @ 005fda7c  depth=0 */
/*   str: change thumb nail of current movie */
/*   str: please STOP playing before setting thumb! */

void FUN_005fda7c(void)

{
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [12];
  
  puts("change thumb nail of current movie");
  if (DAT_021bce84 != 0) {
    if (DAT_021bce80 == 1) {
      FUN_019967b0("please STOP playing before setting thumb!");
      return;
    }
    FUN_005bfdcc(&local_1c,local_24,local_10);
    FUN_00628d88(&DAT_01ad3c60,local_1c,local_18);
  }
  return;
}


