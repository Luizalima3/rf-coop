// ===== 80130930 FUN_80130930 =====

void FUN_80130930(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = param_9 + 0x1a2;
  iVar2 = 0;
  do {
    FUN_801e63a4(piVar1);
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x1d;
  } while (iVar2 < 3);
  uVar3 = FUN_801e63a4(param_9 + 0x1fb);
  FUN_80131030(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  piVar1 = (int *)FUN_801894d8(param_9,param_9[0x22e]);
  FUN_800f8f10(piVar1,(int *)param_9[0x219],1);
  piVar1 = param_9 + 0x16a;
  iVar2 = 0;
  do {
    FUN_8020f078(piVar1);
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0xe;
  } while (iVar2 < 4);
  return;
}
