// ===== 800f92e8 FUN_800f92e8 =====

int * FUN_800f92e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = 0;
  piVar1 = FUN_80100244(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb462d0,
                        param_9,0,0,in_r7,in_r8,in_r9,in_r10);
  piVar1[0x3d] = 1;
  piVar4 = (int *)piVar1[0x3c];
  FUN_800f7f80(piVar4);
  FUN_800f7f48(piVar4,0);
  FUN_800f7ed8(piVar4,&DAT_80339018);
  piVar1 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,
                        (uint *)s_top_brlyt_8033901d,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
  piVar1[0x34] = 1;
  piVar1[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar1,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
  return piVar1;
}
