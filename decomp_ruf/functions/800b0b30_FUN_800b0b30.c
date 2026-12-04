// ===== 800b0b30 FUN_800b0b30 =====

/* WARNING: Removing unreachable block (ram,0x800b0cd8) */
/* WARNING: Removing unreachable block (ram,0x800b0cd0) */
/* WARNING: Removing unreachable block (ram,0x800b0b48) */
/* WARNING: Removing unreachable block (ram,0x800b0b40) */

uint FUN_800b0b30(int *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_88 = FLOAT_80572bf8;
  local_8c = FLOAT_80572bf8;
  local_90 = FLOAT_80572bf8;
  local_50 = FLOAT_80572bf8;
  local_54 = FLOAT_80572bf8;
  local_58 = FLOAT_80572bf8;
  local_98 = 0;
  local_84 = DAT_804890c8;
  local_80 = DAT_804890cc;
  local_7c = DAT_804890d0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_34 = 0;
  local_3c = 0;
  local_38 = 0;
  local_94 = FLOAT_80572c38;
  local_40 = FLOAT_80572bf8;
  local_44 = FLOAT_80572bf8;
  local_48 = FLOAT_80572bf8;
  local_4c = FLOAT_80572bf8;
  local_6c = FLOAT_80572bf8;
  local_70 = FLOAT_80572bf8;
  local_74 = FLOAT_80572bf8;
  local_78 = FLOAT_80572bf8;
  local_a4 = (float)param_1[0x33d];
  local_a0 = param_1[0x33e];
  local_9c = param_1[0x33f];
  local_b0 = (float)param_1[0x33d];
  local_ac = param_1[0x33e];
  local_a8 = param_1[0x33f];
  local_bc = FLOAT_80572bf8;
  local_b8 = FLOAT_80572bf8;
  local_b4 = FLOAT_80572c28;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))();
  fVar2 = local_b4;
  fVar1 = local_bc;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_bc = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  local_b4 = (float)((double)fVar1 * -(double)(float)dVar4 + (double)(float)((double)fVar2 * dVar5))
  ;
  FUN_80234380(&local_b0,&local_bc,&local_b0);
  uVar3 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_a4,&local_b0,param_1[0x2f],0xffff);
  return (-uVar3 | uVar3) >> 0x1f;
}
