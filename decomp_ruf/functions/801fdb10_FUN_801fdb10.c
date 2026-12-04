// ===== 801fdb10 FUN_801fdb10 =====

void FUN_801fdb10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  FUN_800f8f10((int *)param_9[0x1d],(int *)param_9[0x1c],1);
  iVar1 = 0;
  puVar2 = param_9;
  do {
    FUN_800f8f10((int *)*puVar2,(int *)puVar2[5],1);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 5);
  uVar3 = FUN_801e63a4(param_9 + 0x278);
  FUN_80130930(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x43);
  return;
}
