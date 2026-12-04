// ===== 8018d734 FUN_8018d734 =====

/* WARNING: Removing unreachable block (ram,0x8018d8ac) */
/* WARNING: Removing unreachable block (ram,0x8018d744) */

void FUN_8018d734(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_24 = FLOAT_805752d8;
  local_28 = FLOAT_805752d8;
  local_2c = FLOAT_805752d8;
  local_30 = FLOAT_805752d8;
  local_34 = FLOAT_805752d8;
  local_38 = FLOAT_805752d8;
  FUN_8018d6a4(param_1,1,&local_2c);
  if (param_2 == 0) {
    local_38 = FLOAT_80575320;
    dVar3 = (double)FLOAT_80575324;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = (float)((double)FLOAT_80575320 * (double)FLOAT_805752e8);
      dVar3 = (double)(float)(dVar3 * (double)FLOAT_805752e8);
    }
  }
  else if (param_2 == 1) {
    local_38 = FLOAT_80575328;
    dVar3 = (double)FLOAT_80575324;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = (float)((double)FLOAT_80575328 * (double)FLOAT_805752e8);
      dVar3 = (double)(float)(dVar3 * (double)FLOAT_805752e8);
    }
  }
  else {
    local_38 = FLOAT_8057532c;
    local_30 = local_30 - FLOAT_8057532c;
    if (*(float *)(param_1 + 0x74) < FLOAT_805752d8) {
      local_38 = FLOAT_8057532c * FLOAT_805752e8;
    }
    dVar3 = (double)FLOAT_805752ec;
    iVar2 = FUN_8018d008(param_1);
    if (iVar2 == 0) {
      local_38 = FLOAT_805752d8;
    }
    else if (iVar2 == 1) {
      local_38 = local_38 * FLOAT_805752e8;
    }
  }
  FUN_80234380(&local_2c,&local_38,&local_2c);
  piVar1 = DAT_804863d8;
  DAT_804863d8[0x21] = (int)local_2c;
  piVar1[0x22] = (int)local_28;
  piVar1[0x23] = (int)local_24;
  piVar1[1] = (int)local_2c;
  piVar1[2] = (int)local_28;
  piVar1[3] = (int)local_24;
  (**(code **)(*DAT_804863d8 + 0x24))(dVar3);
  return;
}
