// ===== 8020fe48 FUN_8020fe48 =====

/* WARNING: Removing unreachable block (ram,0x8020ff64) */
/* WARNING: Removing unreachable block (ram,0x8020fea8) */
/* WARNING: Removing unreachable block (ram,0x8020fea4) */
/* WARNING: Removing unreachable block (ram,0x8020fea0) */
/* WARNING: Removing unreachable block (ram,0x8020fe9c) */
/* WARNING: Removing unreachable block (ram,0x8020fe94) */
/* WARNING: Removing unreachable block (ram,0x8020fe90) */
/* WARNING: Removing unreachable block (ram,0x8020fe8c) */
/* WARNING: Removing unreachable block (ram,0x8020fe88) */
/* WARNING: Removing unreachable block (ram,0x8020fe58) */

int * FUN_8020fe48(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    local_4c = FLOAT_80576870;
    local_44 = FLOAT_80576870;
    local_48 = FLOAT_8057685c;
    local_58 = FLOAT_80576874;
    local_50 = FLOAT_80576874;
    local_54 = FLOAT_80576878;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_4c,pfVar1,&local_4c);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_58,pfVar1,&local_58);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_4c,&local_58);
  }
  return param_1 + 0x20;
}
