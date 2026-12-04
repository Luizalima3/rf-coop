// ===== 8019f320 FUN_8019f320 =====

/* WARNING: Removing unreachable block (ram,0x8019f50c) */
/* WARNING: Removing unreachable block (ram,0x8019f504) */
/* WARNING: Removing unreachable block (ram,0x8019f338) */
/* WARNING: Removing unreachable block (ram,0x8019f330) */

int * FUN_8019f320(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  iVar3 = FUN_80031cf8(param_1[0x1e],3);
  if (iVar3 == 0) {
    piVar4 = FUN_800da1fc(param_1);
  }
  else {
    local_38 = FLOAT_805757f0;
    local_3c = FLOAT_805757f0;
    local_40 = FLOAT_805757f0;
    local_4c = FLOAT_805757f0;
    local_48 = FLOAT_805757f0;
    local_44 = FLOAT_805757f0;
    FUN_80042474(&local_40,*(float **)(iVar3 + 0x50),&local_4c);
    FUN_80234380(&local_40,(float *)(param_1 + 1),&local_40);
    local_58 = DAT_804890d4;
    local_54 = DAT_804890d8;
    local_50 = DAT_804890dc;
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_50;
    fVar1 = local_58;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_78 = local_54;
    local_7c = (float)((double)fVar1 * dVar7 + (double)(float)((double)fVar2 * (double)(float)dVar6)
                      );
    local_74 = (float)((double)fVar1 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar2 * dVar7));
    local_58 = local_7c;
    local_50 = local_74;
    FUN_802343c8((double)FLOAT_805757f4,&local_7c,&local_7c);
    FUN_802343a4(&local_40,&local_7c,&local_40);
    if (*(int *)(iVar3 + 0x40) == 0) {
      pfVar5 = *(float **)(iVar3 + 0x54);
    }
    else {
      pfVar5 = (float *)(*(int *)(*(int *)(iVar3 + 0x40) + 0x20) + 0x40);
    }
    local_64 = local_40;
    local_60 = local_3c;
    local_5c = local_38;
    FUN_80234380(&local_64,pfVar5,&local_64);
    local_70 = local_40;
    local_6c = local_3c;
    local_68 = local_38;
    FUN_80234380(&local_70,pfVar5 + 3,&local_70);
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    FUN_800ca4dc(dVar6,(float *)(param_1 + 0x20),&local_40,&local_64,&local_70);
    piVar4 = param_1 + 0x20;
  }
  return piVar4;
}
