// ===== 801c64cc FUN_801c64cc =====

void FUN_801c64cc(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  param_2[0x34d] = 0;
  FUN_801c2dac((int)param_2);
  uVar1 = (**(code **)(*param_2 + 500))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar1,1,1);
  *(undefined4 *)(param_1 + 8) = 0;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  piVar3 = FUN_800d7768(0x25,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
  *(int **)(param_1 + 8) = piVar3;
  FUN_8010a75c(-0x7fb46260,0x2465);
  *(undefined4 *)(param_1 + 0xc) = 0x96;
  return;
}
