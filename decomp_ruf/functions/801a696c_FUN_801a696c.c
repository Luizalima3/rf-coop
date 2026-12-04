// ===== 801a696c FUN_801a696c =====

/* WARNING: Removing unreachable block (ram,0x801a6ac0) */
/* WARNING: Removing unreachable block (ram,0x801a697c) */

void FUN_801a696c(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  float local_28;
  int local_24;
  undefined4 local_20;
  int iStack_1c;
  
  FUN_800d5e7c(param_1);
  fVar2 = FLOAT_805759a8;
  if (param_1[0x26] == 4) {
    local_2c = param_1[1];
    iStack_1c = param_1[0x2e] + 1;
    local_28 = (float)param_1[2];
    local_24 = param_1[3];
    local_20 = 0x43300000;
    dVar5 = (double)FLOAT_805759a8;
    fVar1 = FLOAT_80570900 * (float)((double)CONCAT44(0x43300000,iStack_1c) - DOUBLE_805759b8) +
            (float)param_1[0x30] + (float)param_1[0x32];
    dVar6 = (double)fVar1;
    param_1[0x2e] = iStack_1c;
    param_1[0x32] = (int)fVar1;
    if (dVar6 < dVar5) {
      iVar3 = param_1[0x33];
      fVar1 = FLOAT_805759b0 * (float)param_1[0x31];
      param_1[0x2e] = 0;
      param_1[0x32] = (int)fVar2;
      param_1[0x33] = iVar3 + -1;
      param_1[0x30] = (int)fVar1;
      dVar6 = dVar5;
      if (iVar3 + -1 < 1) {
        param_1[0x26] = 1;
        FUN_800cf688(param_1[0x29]);
        param_1[7] = param_1[0x34];
        param_1[8] = param_1[0x35];
        param_1[9] = param_1[0x36];
        dVar6 = dVar5;
      }
    }
    local_28 = (float)((double)(float)param_1[0x2f] + dVar6);
    param_1[0x30] = (int)((float)param_1[0x30] * FLOAT_80570904);
    param_1[1] = local_2c;
    param_1[2] = (int)local_28;
    param_1[3] = local_24;
    if (((int *)param_1[0x37] != (int *)0x0) &&
       (uVar4 = FUN_80320fe4((int *)param_1[0x37]), uVar4 != 0)) {
      local_38 = local_2c;
      local_34 = local_28;
      local_30 = local_24;
      FUN_8015811c((int *)param_1[0x37],&local_38);
    }
  }
  return;
}
