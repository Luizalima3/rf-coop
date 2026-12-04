// ===== 800c3134 FUN_800c3134 =====

/* WARNING: Removing unreachable block (ram,0x800c327c) */
/* WARNING: Removing unreachable block (ram,0x800c3274) */
/* WARNING: Removing unreachable block (ram,0x800c314c) */
/* WARNING: Removing unreachable block (ram,0x800c3144) */

void FUN_800c3134(int *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  dVar3 = (double)FLOAT_80572ea8;
  param_1[0x252] = (int)((float)param_1[0x252] + FLOAT_80572f00);
  (**(code **)(*param_1 + 0x54))(dVar3,param_1,9,0,0);
  dVar4 = (double)(float)param_1[0x25a];
  param_1[0xa4] = 0x1b;
  fVar2 = DAT_804890dc;
  fVar1 = DAT_804890d4;
  local_34 = DAT_804890d4;
  local_30 = DAT_804890d8;
  local_2c = DAT_804890dc;
  dVar3 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(dVar4);
  local_3c = -local_30;
  local_34 = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_2c = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar5))
  ;
  local_40 = -local_34;
  local_38 = -local_2c;
  FUN_802343c8((double)FLOAT_80572f04,&local_40,&local_40);
  param_1[0x25d] = (int)local_40;
  param_1[0x25e] = (int)local_3c;
  param_1[0x25f] = (int)local_38;
  (**(code **)(*param_1 + 0x24))(dVar4,param_1);
  param_1[0x263] = (int)FLOAT_80572f08;
  return;
}
