// ===== 801da948 FUN_801da948 =====

/* WARNING: Removing unreachable block (ram,0x801daa34) */
/* WARNING: Removing unreachable block (ram,0x801daa2c) */
/* WARNING: Removing unreachable block (ram,0x801da960) */
/* WARNING: Removing unreachable block (ram,0x801da958) */

uint FUN_801da948(int param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  dVar5 = (double)FLOAT_80576170;
  uVar3 = 0;
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x1a4) + 0x28))();
  local_40 = *pfVar1;
  uVar2 = 0;
  local_3c = pfVar1[1];
  dVar6 = (double)FLOAT_80576090;
  local_38 = pfVar1[2];
  local_44 = FLOAT_80576090;
  local_48 = FLOAT_80576090;
  local_4c = FLOAT_80576090;
  do {
    local_58 = *(float *)(param_1 + 0xd14);
    local_54 = *(undefined4 *)(param_1 + 0xd18);
    local_50 = *(float *)(param_1 + 0xd1c);
    FUN_802343a4(&local_58,&local_40,&local_58);
    local_4c = local_58;
    local_44 = local_50;
    local_48 = (float)dVar6;
    dVar4 = FUN_80234440(&local_4c);
    if (dVar4 < dVar5) {
      dVar5 = FUN_80234440(&local_4c);
      uVar3 = uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0xc;
  } while ((int)uVar2 < 4);
  return uVar3;
}
