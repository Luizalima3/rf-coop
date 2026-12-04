// ===== 800c0fdc FUN_800c0fdc =====

undefined4 FUN_800c0fdc(int *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  uVar8 = 0x17;
  bVar3 = false;
  param_1[0x298] = 1;
  fVar4 = FLOAT_80572eb0;
  if (param_1[0x579] == 0) {
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_28 = *puVar6;
    local_20 = puVar6[2];
    local_24 = FLOAT_80572ebc * (float)param_1[0x2d] + (float)puVar6[1];
    piVar7 = FUN_800d783c(0x6f,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x579] = (int)piVar7;
    if (piVar7 == (int *)0x0) {
      param_1[0x33] = 0;
      bVar3 = true;
      param_1[7] = DAT_804890e0;
      param_1[8] = DAT_804890e4;
      param_1[9] = DAT_804890e8;
    }
  }
  else {
    local_18 = param_1[8];
    local_1c = FLOAT_80572eb4;
    if ((float)param_1[7] + FLOAT_80572eb0 <= FLOAT_80572eb4) {
      local_1c = (float)param_1[7] + FLOAT_80572eb0;
    }
    local_14 = FLOAT_80572eb4;
    if ((float)param_1[9] + FLOAT_80572eb0 <= FLOAT_80572eb4) {
      local_14 = (float)param_1[9] + FLOAT_80572eb0;
    }
    param_1[7] = (int)local_1c;
    param_1[8] = local_18;
    param_1[9] = (int)local_14;
    fVar5 = FLOAT_80572eb4;
    if (param_1[0x33] == 0) {
      fVar1 = FLOAT_80572eb4;
    }
    else {
      fVar1 = (float)param_1[0x34];
    }
    fVar2 = FLOAT_80572eb4;
    if (FLOAT_80572eb8 * fVar4 + fVar1 <= FLOAT_80572eb4) {
      fVar1 = FLOAT_80572eb4;
      if (param_1[0x33] != 0) {
        fVar1 = (float)param_1[0x34];
      }
      fVar2 = FLOAT_80572eb8 * fVar4 + fVar1;
    }
    param_1[0x34] = (int)fVar2;
    param_1[0x33] = 1;
    if (fVar5 <= local_1c) {
      bVar3 = true;
      param_1[0x579] = 0;
      param_1[0x33] = 0;
    }
  }
  if (bVar3) {
    uVar8 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar8;
}
