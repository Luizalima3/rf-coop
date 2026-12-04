// ===== 801f8054 FUN_801f8054 =====

double FUN_801f8054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9,uint param_10)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  float local_18 [3];
  
  uVar2 = FUN_800d56bc(param_9);
  if (param_10 < uVar2) {
    puVar3 = (undefined4 *)thunk_FUN_80052c3c();
    FUN_800cb808(puVar3);
    dVar5 = FUN_800d3b00(param_9);
    puVar3[0xc] = (float)dVar5;
    local_18[0] = FLOAT_8057663c;
    iVar4 = FUN_800d5504(param_9,param_10);
    FUN_800cd4c4(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,iVar4,
                 local_18,(float *)0x0);
    dVar5 = FUN_800d5a48((double)local_18[0]);
    fVar1 = (float)dVar5;
  }
  else {
    fVar1 = FLOAT_8057663c;
  }
  return (double)fVar1;
}
