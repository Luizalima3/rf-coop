// ===== 80232b60 FUN_80232b60 =====

undefined4
FUN_80232b60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffff48;
  uint auStack_a0 [8];
  uint auStack_80 [30];
  
  auStack_a0[2] = 0;
  auStack_a0[1] = 0;
  auStack_a0[0] = 0;
  uVar2 = *(undefined4 *)(param_9 + 8);
  uVar3 = *(undefined4 *)(param_9 + 4);
  iVar1 = FUN_802de218(uVar3,uVar2,0,(int *)(auStack_a0 + 2));
  if ((iVar1 == 0) && (auStack_a0[2] == 1)) {
    uVar4 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_80,s__title__08x__08x_content_80386c98,uVar3,uVar2,in_r7,in_r8
                         ,in_r9,in_r10,in_stack_ffffff48);
    iVar1 = FUN_80272e48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_80,
                         auStack_a0 + 1,auStack_a0,uVar2,in_r7,in_r8,in_r9,in_r10);
    if ((iVar1 == 0) && (2 < auStack_a0[0])) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
