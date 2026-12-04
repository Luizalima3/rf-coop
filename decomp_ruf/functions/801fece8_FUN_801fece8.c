// ===== 801fece8 FUN_801fece8 =====

void FUN_801fece8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  uVar2 = 1;
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar4 = FUN_80130b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3 + 0x10c
                       ,2);
  piVar1 = (int *)thunk_FUN_8012aafc();
  FUN_80119edc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0,uVar2,iVar3,
               in_r7,in_r8,in_r9,in_r10);
  return;
}
