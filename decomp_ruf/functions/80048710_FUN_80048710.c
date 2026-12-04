// ===== 80048710 FUN_80048710 =====

void FUN_80048710(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6,uint param_7,int param_8,short param_9,undefined4 *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 uVar6;
  uint auStack_98 [8];
  uint auStack_78 [8];
  uint auStack_58 [8];
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar6 = FUN_802559f8();
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  FUN_8025213c(auStack_58,(int)((ulonglong)uVar6 >> 0x20),param_6 & 0xffff,param_7 & 0xffff,1,0,0,0)
  ;
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_58,0,0,0,0,0);
  FUN_80252720(auStack_58,0);
  FUN_8025213c(auStack_78,(int)uVar6,param_6 >> 1 & 0xffff,param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_78,0,0,0,0,0);
  FUN_80252720(auStack_78,1);
  FUN_8025213c(auStack_98,param_3,(int)param_6 >> 1 & 0xffff,(int)param_7 >> 1 & 0xffff,1,0,0,0);
  dVar5 = (double)FLOAT_8057215c;
  FUN_80252390(dVar5,dVar5,dVar5,auStack_98,0,0,0,0,0);
  FUN_80252720(auStack_98,2);
  FUN_80250b74(0x98,7,4);
  uStack_34 = param_4 + param_8 ^ 0x80000000;
  uStack_2c = param_5 + param_9 ^ 0x80000000;
  fVar1 = (float)((double)(CONCAT44(local_38,param_4) ^ 0x80000000) - DOUBLE_80572188);
  fVar2 = (float)((double)(CONCAT44(local_30,param_5) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar1;
  fVar3 = (float)((double)(CONCAT44(local_38,param_4 + param_8) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  fVar4 = (float)((double)(CONCAT44(local_30,param_5 + param_9) ^ 0x80000000) - DOUBLE_80572188);
  DAT_cc008000 = *param_10;
  DAT_cc008000 = param_10[1];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[2];
  DAT_cc008000 = param_10[3];
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[4];
  DAT_cc008000 = param_10[5];
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = FLOAT_8057215c;
  DAT_cc008000 = param_10[6];
  DAT_cc008000 = param_10[7];
  FUN_80255a44();
  return;
}
