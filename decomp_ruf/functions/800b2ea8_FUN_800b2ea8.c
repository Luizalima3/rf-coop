// ===== 800b2ea8 FUN_800b2ea8 =====

/* WARNING: Removing unreachable block (ram,0x800b2fac) */
/* WARNING: Removing unreachable block (ram,0x800b2fa4) */
/* WARNING: Removing unreachable block (ram,0x800b2ec0) */
/* WARNING: Removing unreachable block (ram,0x800b2eb8) */

bool FUN_800b2ea8(int param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  dVar5 = (double)*(float *)(param_1 + 0xb0);
  dVar4 = (double)FUN_800b332c();
  local_40 = *(float *)(param_1 + 0xcf4);
  local_3c = *(undefined4 *)(param_1 + 0xcf8);
  local_38 = *(float *)(param_1 + 0xcfc);
  pfVar2 = (float *)FUN_800b3344(param_1);
  local_4c = *pfVar2;
  local_48 = pfVar2[1];
  local_44 = pfVar2[2];
  uVar3 = FUN_800b1048(param_1,1);
  if (uVar3 == 0) {
    fVar1 = *(float *)(param_1 + 0xd50);
  }
  else {
    fVar1 = *(float *)(param_1 + 0xd50) * FLOAT_80572c14;
  }
  local_58 = local_40;
  dVar4 = (double)((float)(dVar5 + dVar4) + fVar1);
  local_54 = local_3c;
  local_50 = local_38;
  FUN_802343a4(&local_58,&local_4c,&local_58);
  return local_58 * local_58 + local_50 * local_50 <= ABS((float)(dVar4 * dVar4));
}
