// ===== 800f9514 FUN_800f9514 =====

undefined4 FUN_800f9514(short *param_1,short *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) {
    return 0;
  }
  if ((*param_1 == *param_2) && (*(char *)((int)param_1 + 3) == *(char *)((int)param_2 + 3))) {
    uVar1 = 1;
  }
  return uVar1;
}
