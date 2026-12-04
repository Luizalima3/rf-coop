// ===== 801c68b4 FUN_801c68b4 =====

/* WARNING: Removing unreachable block (ram,0x801c69a8) */
/* WARNING: Removing unreachable block (ram,0x801c68c4) */

uint FUN_801c68b4(undefined4 param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  if (*(float *)(param_2[0x1c] + 0x54) <= FLOAT_80575d50) {
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_2c = *pfVar2;
    local_28 = pfVar2[1];
    local_24 = pfVar2[2];
    pfVar2 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
    local_38 = local_2c;
    local_34 = local_28;
    local_30 = local_24;
    FUN_802343a4(&local_38,pfVar2,&local_38);
    dVar3 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar4 = (double)(float)dVar3;
    dVar3 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(float)((double)FLOAT_80575d4c * (double)(float)(dVar4 - dVar3) + dVar3),
               param_2);
    uVar1 = countLeadingZeros(param_2[0x44]);
    uVar1 = uVar1 >> 5;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
