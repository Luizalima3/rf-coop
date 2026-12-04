// ===== 800da1fc FUN_800da1fc =====

/* WARNING: Removing unreachable block (ram,0x800da338) */
/* WARNING: Removing unreachable block (ram,0x800da288) */
/* WARNING: Removing unreachable block (ram,0x800da284) */
/* WARNING: Removing unreachable block (ram,0x800da280) */
/* WARNING: Removing unreachable block (ram,0x800da27c) */
/* WARNING: Removing unreachable block (ram,0x800da23c) */
/* WARNING: Removing unreachable block (ram,0x800da238) */
/* WARNING: Removing unreachable block (ram,0x800da234) */
/* WARNING: Removing unreachable block (ram,0x800da230) */
/* WARNING: Removing unreachable block (ram,0x800da20c) */

int * FUN_800da1fc(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  float local_2c;
  float fStack_28;
  undefined4 local_24;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_44 = local_38;
    local_40 = fStack_34;
    local_3c = local_30;
    FUN_80234380(&local_44,pfVar1,&local_44);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_50 = local_2c;
    local_4c = fStack_28;
    local_48 = local_24;
    FUN_80234380(&local_50,pfVar1,&local_50);
    if (ABS(local_4c - local_40) < FLOAT_805739f0) {
      local_4c = local_4c + FLOAT_805739f0;
    }
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_44,&local_50);
  }
  return param_1 + 0x20;
}
