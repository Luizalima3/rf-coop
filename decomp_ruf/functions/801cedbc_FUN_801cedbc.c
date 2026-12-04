// ===== 801cedbc FUN_801cedbc =====

/* WARNING: Removing unreachable block (ram,0x801cefb0) */
/* WARNING: Removing unreachable block (ram,0x801cefa8) */
/* WARNING: Removing unreachable block (ram,0x801cedd4) */
/* WARNING: Removing unreachable block (ram,0x801cedcc) */

void FUN_801cedbc(int *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  
  fVar1 = (float)param_1[0x3a2] + FLOAT_80575e98;
  fVar2 = FLOAT_80575ea0 * (float)param_1[0x372];
  param_1[0x3a2] = (int)fVar1;
  if (fVar2 <= fVar1) {
    param_1[0x3a2] = (int)FLOAT_80575ea8;
    local_38 = DAT_804890d4;
    local_34 = DAT_804890d8;
    local_30 = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))();
    fVar2 = local_30;
    fVar1 = local_38;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_38 = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    local_30 = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    FUN_802343c8((double)(float)param_1[0x371],&local_38,&local_38);
    piVar3 = (int *)FUN_801cec48((int)param_1,&local_38);
    FUN_801ced14((int)param_1,piVar3);
  }
  fVar1 = (float)param_1[0x3a3] + FLOAT_80575e98;
  fVar2 = FLOAT_80575ea0 * (float)param_1[0x373];
  param_1[0x3a3] = (int)fVar1;
  if (fVar2 <= fVar1) {
    param_1[0x3a3] = (int)FLOAT_80575ea8;
    local_44 = DAT_804890d4;
    local_40 = DAT_804890d8;
    local_3c = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_3c;
    fVar1 = local_44;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_48 = FLOAT_80575ea8;
    local_4c = FLOAT_80575ea8;
    local_44 = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    local_50 = FLOAT_80575ea8;
    local_3c = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    bVar4 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_50);
    if (bVar4) {
      FUN_801cf344(param_1,&local_50,&local_44);
    }
  }
  return;
}
