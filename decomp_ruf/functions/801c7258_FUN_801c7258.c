// ===== 801c7258 FUN_801c7258 =====

/* WARNING: Removing unreachable block (ram,0x801c736c) */
/* WARNING: Removing unreachable block (ram,0x801c72e4) */
/* WARNING: Removing unreachable block (ram,0x801c72e0) */
/* WARNING: Removing unreachable block (ram,0x801c72dc) */
/* WARNING: Removing unreachable block (ram,0x801c72d8) */
/* WARNING: Removing unreachable block (ram,0x801c7298) */
/* WARNING: Removing unreachable block (ram,0x801c7294) */
/* WARNING: Removing unreachable block (ram,0x801c7290) */
/* WARNING: Removing unreachable block (ram,0x801c728c) */
/* WARNING: Removing unreachable block (ram,0x801c7268) */

int * FUN_801c7258(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  float local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_44 = local_38;
    local_40 = uStack_34;
    local_3c = local_30;
    FUN_80234380(&local_44,pfVar1,&local_44);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_50 = local_2c;
    local_4c = uStack_28;
    local_48 = local_24;
    FUN_80234380(&local_50,pfVar1,&local_50);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_44,&local_50);
  }
  return param_1 + 0x20;
}
