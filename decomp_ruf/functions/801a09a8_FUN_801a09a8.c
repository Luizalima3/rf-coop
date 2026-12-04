// ===== 801a09a8 FUN_801a09a8 =====

void FUN_801a09a8(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  uVar9 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar7 = 0;
  iVar8 = 2;
  piVar6 = piVar4;
  do {
    if (piVar6[0x57c] == 0) {
      local_28 = FLOAT_80575830;
      local_2c = FLOAT_80575830;
      local_30 = FLOAT_80575830;
      if (param_3 == -1) {
        pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_48 = *pfVar5;
        local_44 = pfVar5[1];
        local_40 = pfVar5[2];
        FUN_80234380(&local_48,param_4,&local_48);
        local_30 = local_48;
        local_2c = local_44;
        local_28 = local_40;
      }
      else {
        iVar8 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_30,param_3,&DAT_804890c8);
        if (iVar8 == 0) {
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
          local_30 = *pfVar5;
          local_2c = pfVar5[1];
          local_28 = pfVar5[2];
        }
      }
      piVar6 = FUN_800d783c((int)uVar9,&local_30,&DAT_804b15c0,(float *)&DAT_804890c8);
      fVar1 = *param_4;
      piVar4[iVar7 + 0x57c] = (int)piVar6;
      fVar2 = param_4[1];
      piVar4[iVar7 + 0x57a] = param_3;
      fVar3 = param_4[2];
      piVar4[iVar7 * 3 + 0x57e] = (int)fVar1;
      piVar4[iVar7 * 3 + 0x57f] = (int)fVar2;
      piVar4[iVar7 * 3 + 0x580] = (int)fVar3;
      goto LAB_801a0b94;
    }
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  local_34 = FLOAT_80575830;
  local_38 = FLOAT_80575830;
  local_3c = FLOAT_80575830;
  iVar7 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_3c,param_3,&DAT_804890c8);
  if (iVar7 == 0) {
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_3c = *pfVar5;
    local_38 = pfVar5[1];
    local_34 = pfVar5[2];
  }
  FUN_800d783c((int)uVar9,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
LAB_801a0b94:
  FUN_80255a58();
  return;
}
