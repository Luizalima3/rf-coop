// ===== 80114108 FUN_80114108 =====

void FUN_80114108(int param_1,float *param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x30) + 0x18))();
    }
    dVar1 = DOUBLE_80574130;
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 != 0) {
      local_38 = FLOAT_80574124;
      local_48 = FLOAT_80574144;
      local_28 = FLOAT_80574124;
      local_44 = FLOAT_80574124;
      local_34 = FLOAT_80574144;
      local_24 = FLOAT_80574124;
      local_40 = FLOAT_80574124;
      local_30 = FLOAT_80574124;
      local_20 = FLOAT_80574144;
      local_3c = FLOAT_80574124;
      local_2c = FLOAT_80574124;
      local_1c = FLOAT_80574124;
      pfVar4 = *(float **)(param_1 + 0x48);
      if (pfVar4 != (float *)0x0) {
        local_48 = *pfVar4;
        local_44 = pfVar4[1];
        local_40 = pfVar4[2];
        local_3c = pfVar4[3];
        local_38 = pfVar4[4];
        local_34 = pfVar4[5];
        local_30 = pfVar4[6];
        local_2c = pfVar4[7];
        local_28 = pfVar4[8];
        local_24 = pfVar4[9];
        local_20 = pfVar4[10];
        local_1c = pfVar4[0xb];
      }
      iVar7 = 0;
      iVar3 = *(int *)(iVar2 + 0x40) - DAT_805707e8;
      piVar5 = (int *)(iVar2 + DAT_805707e8 * 4);
      if (0 < iVar3) {
        do {
          if (*piVar5 != 0x7fffffff) break;
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + DAT_805707e8;
      uVar6 = *(uint *)(iVar2 + (iVar7 + 1) * 4);
      if ((uVar6 & 1) == 0) {
        if ((uVar6 & 0x20) != 0) {
          iVar2 = iVar2 + iVar7 * 4;
          local_58 = (float)((double)(CONCAT44(local_10,*(undefined4 *)(iVar2 + 8)) ^ 0x80000000) -
                            DOUBLE_80574130);
          uStack_14 = *(uint *)(iVar2 + 0xc) ^ 0x80000000;
          local_54 = (float)((double)(CONCAT44(local_18,*(uint *)(iVar2 + 0xc)) ^ 0x80000000) -
                            DOUBLE_80574130);
          uStack_c = *(uint *)(iVar2 + 0x10) ^ 0x80000000;
          local_50 = (float)((double)(CONCAT44(local_10,*(uint *)(iVar2 + 0x10)) ^ 0x80000000) -
                            DOUBLE_80574130);
          FUN_8023411c(&local_48,&local_58,&local_58);
          FUN_80234380(param_2,&local_58,param_2);
        }
      }
      else {
        iVar2 = iVar2 + iVar7 * 4;
        *param_2 = (float)((double)(CONCAT44(local_18,*(undefined4 *)(iVar2 + 8)) ^ 0x80000000) -
                          DOUBLE_80574130);
        param_2[1] = (float)((double)(CONCAT44(local_10,*(undefined4 *)(iVar2 + 0xc)) ^ 0x80000000)
                            - dVar1);
        param_2[2] = (float)((double)(CONCAT44(local_18,*(undefined4 *)(iVar2 + 0x10)) ^ 0x80000000)
                            - dVar1);
      }
    }
  }
  return;
}
