// ===== 802e6a14 FUN_802e6a14 =====

void FUN_802e6a14(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 local_18;
  
  if (param_1[10] != 0) {
    (**(code **)(*param_1 + 0x70))();
    bVar1 = *(byte *)((int)param_1 + 0xb9);
    uVar2 = FUN_802ef6ec(param_1 + 0x36,(uint)bVar1);
    iVar3 = (**(code **)(*(int *)param_1[10] + 0xc))((int *)param_1[10],uVar2,(uint)bVar1);
    FUN_802ef7a8(iVar3,(uint)*(byte *)((int)param_1 + 0xe9));
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_1 + 0x36;
    }
    puVar4 = (undefined4 *)param_1[0x3b];
    bVar1 = *(byte *)((int)param_1 + 0xe9);
    local_18 = FUN_802e5074((int)param_1);
    FUN_802efdec(&local_18,param_1 + 0x13,(uint)bVar1,puVar4,(undefined1 *)piVar5,
                 (uint)*(byte *)((int)param_1 + 0xb9));
  }
  return;
}
