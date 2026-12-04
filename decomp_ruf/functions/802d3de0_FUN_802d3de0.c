// ===== 802d3de0 FUN_802d3de0 =====

void FUN_802d3de0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar2 = FUN_802cba28((int *)(iVar1 + 0xe4),param_4);
  iVar3 = (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(*(int **)(iVar1 + 0x28),uVar2,param_4);
  FUN_802cbae4(iVar3,(uint)*(byte *)(iVar1 + 0xf5));
  if (iVar3 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = (undefined1 *)(iVar1 + 0xe4);
  }
  local_24 = *(float *)(iVar1 + 0xe0) +
             ((*(float *)(iVar1 + 0xdc) + (*(float *)(iVar1 + 0x50) - param_3[2])) - param_3[3]);
  local_28 = *(float *)(iVar1 + 0xd8) +
             ((*(float *)(iVar1 + 0xd4) + (*(float *)(iVar1 + 0x4c) - *param_3)) - param_3[1]);
  local_1c = (((float *)uVar5)[1] + param_3[2]) - *(float *)(iVar1 + 0xdc);
  local_20 = (*(float *)uVar5 + *param_3) - *(float *)(iVar1 + 0xd4);
  FUN_802cc128(&local_20,&local_28,(uint)*(byte *)(iVar1 + 0xf5),*(undefined4 **)(iVar1 + 0xf8),
               puVar4,param_4);
  FUN_80255a58();
  return;
}
