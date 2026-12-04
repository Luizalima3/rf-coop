// ===== 800c2914 FUN_800c2914 =====

/* WARNING: Removing unreachable block (ram,0x800c2ab8) */
/* WARNING: Removing unreachable block (ram,0x800c2ab0) */
/* WARNING: Removing unreachable block (ram,0x800c2aa8) */
/* WARNING: Removing unreachable block (ram,0x800c2aa0) */
/* WARNING: Removing unreachable block (ram,0x800c293c) */
/* WARNING: Removing unreachable block (ram,0x800c2934) */
/* WARNING: Removing unreachable block (ram,0x800c292c) */
/* WARNING: Removing unreachable block (ram,0x800c2924) */

undefined4 FUN_800c2914(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  
  uVar4 = 0x13;
  iVar3 = FUN_802558e4((double)*(float *)(param_1[0x1c] + 0x54));
  if (iVar3 == 2) {
    local_58 = FLOAT_80572eac;
    local_5c = FLOAT_80572eac;
    local_60 = FLOAT_80572eac;
    iVar3 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_60,200,&DAT_804890c8);
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x34))(param_1,&local_60,0x15,&DAT_804890c8);
    }
    dVar8 = (double)FLOAT_80572ec4;
    local_6c = DAT_804890d4;
    dVar7 = (double)FLOAT_80572eec;
    local_68 = DAT_804890d8;
    local_64 = DAT_804890dc;
    dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar2 = local_64;
    fVar1 = local_6c;
    dVar6 = FUN_80262704(dVar5);
    dVar6 = (double)(float)dVar6;
    dVar5 = FUN_80262b10(dVar5);
    local_64 = (float)((double)fVar1 * -(double)(float)dVar5 +
                      (double)(float)((double)fVar2 * dVar6));
    local_6c = (float)((double)fVar1 * dVar6 + (double)(float)((double)fVar2 * (double)(float)dVar5)
                      );
    FUN_8017cc00(dVar7,dVar8,(double)FLOAT_80572ef0,(double)FLOAT_80572ef4,&DAT_80475e24,&local_6c,
                 &local_60);
  }
  else if (param_1[0x44] != 0) {
    uVar4 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar4;
}
