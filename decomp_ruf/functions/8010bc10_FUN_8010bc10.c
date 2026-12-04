// ===== 8010bc10 FUN_8010bc10 =====

undefined4
FUN_8010bc10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a77f8();
  iVar2 = FUN_8010b92c(-1);
  if (iVar2 == 0) {
    uVar3 = FUN_8010b934(1,-1);
    FUN_800a6fcc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x10,&LAB_8010bb24,
                 1,uVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  return 0;
}
