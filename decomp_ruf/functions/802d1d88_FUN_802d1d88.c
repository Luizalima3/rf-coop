// ===== 802d1d88 FUN_802d1d88 =====

void FUN_802d1d88(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 local_18;
  
  if (param_1[10] != 0) {
    (**(code **)(*param_1 + 0x60))();
    bVar1 = *(byte *)((int)param_1 + 0xce);
    uVar2 = FUN_802cba28(param_1 + 0x35,(uint)bVar1);
    iVar3 = (**(code **)(*(int *)param_1[10] + 0xc))((int *)param_1[10],uVar2,(uint)bVar1);
    FUN_802cbae4(iVar3,(uint)*(byte *)((int)param_1 + 0xe5));
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_1 + 0x35;
    }
    puVar4 = (undefined4 *)param_1[0x3a];
    bVar1 = *(byte *)((int)param_1 + 0xe5);
    local_18 = FUN_802d1834((int)param_1);
    FUN_802cc128(&local_18,param_1 + 0x13,(uint)bVar1,puVar4,(undefined1 *)piVar5,
                 (uint)*(byte *)((int)param_1 + 0xce));
  }
  return;
}
