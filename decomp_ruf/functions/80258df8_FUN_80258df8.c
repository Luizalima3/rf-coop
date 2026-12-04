// ===== 80258df8 FUN_80258df8 =====

undefined4 FUN_80258df8(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_18 [4];
  
  if ((((uint)param_1[1] >> 0x16 & 7) != 1) || (*(char *)((int)param_1 + 10) != '\0')) {
    DAT_805719c0 = 0x28;
    return 0xffffffff;
  }
  local_18[0] = param_2;
  if (((uint)param_1[2] >> 0x1d == 1) &&
     (iVar1 = FUN_8025879c(param_1,(undefined4 *)0x0), iVar1 != 0)) {
    *(undefined1 *)((int)param_1 + 10) = 1;
    param_1[10] = 0;
    DAT_805719c0 = 0x28;
    return 0xffffffff;
  }
  if (param_3 == 1) {
    param_3 = 0;
    iVar1 = FUN_80258d4c((int)param_1);
    local_18[0] = local_18[0] + iVar1;
  }
  if (((param_3 == 2) || (((uint)param_1[1] >> 0x1b & 7) == 3)) ||
     (1 < ((uint)param_1[2] >> 0x1d) - 2)) {
    param_1[2] = param_1[2] & 0x1fffffff;
  }
  else if ((local_18[0] < (uint)param_1[6]) && ((uint)param_1[0xd] <= local_18[0])) {
    param_1[9] = param_1[7] + (local_18[0] - param_1[0xd]);
    param_1[2] = param_1[2] & 0x1fffffff | 0x40000000;
    param_1[10] = param_1[6] - local_18[0];
  }
  else {
    param_1[2] = param_1[2] & 0x1fffffff;
  }
  if ((uint)param_1[2] >> 0x1d == 0) {
    if (((code *)param_1[0xe] != (code *)0x0) &&
       (iVar1 = (*(code *)param_1[0xe])(*param_1,local_18,param_3,param_1[0x12]), iVar1 != 0)) {
      *(undefined1 *)((int)param_1 + 10) = 1;
      param_1[10] = 0;
      DAT_805719c0 = 0x28;
      return 0xffffffff;
    }
    *(undefined1 *)((int)param_1 + 9) = 0;
    param_1[6] = local_18[0];
    param_1[10] = 0;
  }
  return 0;
}
