// ===== 80161b1c FUN_80161b1c =====

void FUN_80161b1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  uVar1 = FUN_801bfb7c(0);
  DAT_80571318 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                              (char *)0x0,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  DAT_8057131c = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,(int)DAT_80571318,s_Txt_iNum_8033a6d8,in_r6,in_r7,in_r8,
                              in_r9,in_r10);
  uVar2 = FUN_80163f48(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804bf05c,(int)DAT_80571318,&DAT_80571250,in_r6,in_r7,in_r8,in_r9,
                       in_r10);
  FUN_800fed0c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)DAT_80571318,0,1,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}
