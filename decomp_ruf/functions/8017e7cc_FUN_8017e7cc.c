// ===== 8017e7cc FUN_8017e7cc =====

/* WARNING: Removing unreachable block (ram,0x8017ea5c) */
/* WARNING: Removing unreachable block (ram,0x8017e7dc) */

undefined4 FUN_8017e7cc(int *param_1,float *param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  float local_30;
  
  FUN_8000443c((int)(param_1 + 0x2b),0,4);
  dVar7 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80575070 == dVar7) {
    iVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
    dVar7 = (double)(FLOAT_80575074 + *(float *)(iVar4 + 4));
  }
  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  dVar8 = FUN_80040a00();
  local_34 = (float)((double)FLOAT_80575078 * dVar8 +
                    (double)(float)((double)FLOAT_80575074 + dVar7));
  (**(code **)(*param_1 + 0x1c))(param_1,&local_38);
  param_1[0x24] = (int)local_38;
  param_1[0x25] = (int)local_34;
  param_1[0x26] = (int)local_30;
  param_1[0x27] = (int)local_38;
  param_1[0x28] = (int)local_34;
  param_1[0x29] = (int)local_30;
  param_1[0x1d] = param_3;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  dVar8 = FUN_80040a00();
  fVar3 = FLOAT_80575080;
  fVar2 = FLOAT_8057507c;
  dVar7 = (double)FLOAT_80575060;
  param_1[0x23] = 0x1e;
  param_1[0x22] = (int)(fVar3 * (float)(dVar7 * dVar8) + fVar2);
  if (param_3 == 2) {
    piVar5 = FUN_800d7768(0x62,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x1e] = (int)piVar5;
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      piVar5 = FUN_800d7768(0x61,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x1e] = (int)piVar5;
    }
    else if (-1 < param_3) {
      piVar5 = FUN_800d7768(0x60,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x1e] = (int)piVar5;
    }
  }
  else if (param_3 < 4) {
    piVar5 = FUN_800d7768(0x5f,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x1e] = (int)piVar5;
  }
  param_1[0x2b] = param_1[0x2b] | 0xc0000000;
  uVar6 = FUN_8017dc00(&DAT_80475e24,DAT_805706e8,param_1[0x1d]);
  param_1[0x2b] = (uVar6 & 1) << 0x1d | param_1[0x2b] & 0xdfffffffU;
  if ((DAT_8049b738 == 0) || (0xd < DAT_8049b738)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    param_1[0x2c] = (int)(&DAT_804863d8)[DAT_8049b738];
  }
  else {
    param_1[0x2c] = 0;
  }
  FUN_8017fdc8(param_1[0x20],1);
  return 1;
}
