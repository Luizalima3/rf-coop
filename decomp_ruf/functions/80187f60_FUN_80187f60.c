// ===== 80187f60 FUN_80187f60 =====

/* WARNING: Removing unreachable block (ram,0x801880d0) */
/* WARNING: Removing unreachable block (ram,0x801880c8) */
/* WARNING: Removing unreachable block (ram,0x80187f78) */
/* WARNING: Removing unreachable block (ram,0x80187f70) */

void FUN_80187f60(int *param_1)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_30 = FLOAT_805751f4;
  local_34 = FLOAT_805751f4;
  local_38 = FLOAT_805751f4;
  FUN_80188438(param_1,&local_38);
  local_44 = DAT_804890d4;
  local_40 = DAT_804890d8;
  local_3c = DAT_804890dc;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar2 = local_3c;
  fVar1 = local_44;
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  local_44 = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_3c = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_58 = (float)dVar3;
  local_5c = FLOAT_805751f4;
  local_54 = FLOAT_805751f4;
  FUN_800d783c(0x12,&local_38,&local_5c,(float *)&DAT_804890c8);
  local_50 = local_44;
  local_4c = local_40;
  local_48 = local_3c;
  FUN_802343c8((double)FLOAT_805751bc,&local_50,&local_50);
  FUN_8018b79c((double)FLOAT_8057520c,(double)FLOAT_80575210,(double)(float)param_1[0x2b4],
               (int)(param_1 + 0x2b5),param_1,&local_38,&local_44,&local_50,0x10800a,0);
  FUN_801867a0(param_1,0xb);
  return;
}
