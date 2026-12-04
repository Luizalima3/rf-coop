// ===== 80097ea8 FUN_80097ea8 =====

bool FUN_80097ea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_800a3310(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)*param_9,FUN_80096bc0,FUN_80096c00,FUN_80096c40,FUN_80096c94);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)param_9[1];
    iVar2 = thunk_FUN_80118be8(2);
    iVar3 = thunk_FUN_80118c38(2);
    FUN_8009abd8(puVar4,iVar3,iVar2);
    iVar2 = FUN_80118c88(10);
    iVar3 = FUN_80118c38(10);
    FUN_801a62c4((int *)param_9[6],iVar3,iVar2);
  }
  return iVar1 != 0;
}
