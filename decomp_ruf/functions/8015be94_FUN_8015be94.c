// ===== 8015be94 FUN_8015be94 =====

/* WARNING: Removing unreachable block (ram,0x8015c054) */
/* WARNING: Removing unreachable block (ram,0x8015c04c) */
/* WARNING: Removing unreachable block (ram,0x8015c044) */
/* WARNING: Removing unreachable block (ram,0x8015c03c) */
/* WARNING: Removing unreachable block (ram,0x8015bebc) */
/* WARNING: Removing unreachable block (ram,0x8015beb4) */
/* WARNING: Removing unreachable block (ram,0x8015beac) */
/* WARNING: Removing unreachable block (ram,0x8015bea4) */

void FUN_8015be94(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,int param_7,int param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar7;
  float local_68;
  float local_64 [2];
  uint uStack_5c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar7 = FUN_80255a0c();
  puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  dVar6 = extraout_f1;
  FUN_8015be1c(puVar3);
  uVar4 = FUN_8025e7a4((int)uVar7);
  if (uVar4 < 0x200) {
    FUN_8025e7c0((int)(puVar3 + 0xb),(int)uVar7);
    fVar1 = FLOAT_805749a8;
    if (param_7 < 0) {
      param_7 = 0;
    }
    dVar5 = (double)FLOAT_805749a8;
    puVar3[0x10e] = param_7;
    puVar3[0x10b] = (float)dVar6;
    puVar3[0x10c] = (float)param_2;
    puVar3[0x10d] = (float)param_3;
    fVar2 = FLOAT_805749ac;
    if (dVar5 == param_4) {
      puVar3[0x110] = fVar1;
      puVar3[0x10f] = fVar2;
    }
    else {
      dVar6 = FUN_800acaf8(param_4,(double)FLOAT_805749b0,(double)FLOAT_805749ac);
      fVar1 = FLOAT_805749a8;
      puVar3[0x110] = (float)dVar6;
      puVar3[0x10f] = fVar1;
    }
    puVar3[0x111] = 1;
    puVar3[0x112] = param_8;
    if (0 < param_8) {
      puVar3[0x114] = 1;
    }
    FUN_8015c608((int)puVar3,1);
    FUN_800d3148(puVar3,puVar3 + 0xb);
    dVar6 = (double)FLOAT_805749b4;
    puVar3[2] = puVar3[0x10d];
    FUN_800d5a24(dVar6,(int)puVar3);
    FUN_800d33d8(puVar3,&local_68,local_64);
    dVar6 = (double)local_68;
    uVar4 = FUN_8015c5f4();
    if (uVar4 != 0) {
      dVar6 = (double)(float)(dVar6 * (double)FLOAT_805749b8);
    }
    dVar5 = (double)((float)((double)FLOAT_805749bc - dVar6) * FLOAT_805749c0 + (float)puVar3[0x10b]
                    );
    dVar6 = (double)((float)((double)FLOAT_805749c4 - (double)local_64[0]) * FLOAT_805749c0 +
                    (float)puVar3[0x10c]);
    FUN_800d3178((double)local_68,(double)local_64[0],(int)puVar3);
    FUN_800d316c(dVar5,dVar6,(int)puVar3);
    uStack_5c = param_9 ^ 0x80000000;
    local_64[1] = 176.0;
    puVar3[0x116] = (float)((double)CONCAT44(0x43300000,uStack_5c) - DOUBLE_805749c8);
  }
  FUN_80255a58();
  return;
}
