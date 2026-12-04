// ===== 80311a50 FUN_80311a50 =====

void FUN_80311a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_1018 [1030];
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  puVar2 = (undefined4 *)(puVar1[0x3006] + (int)uVar5 * 0x1c);
  uVar3 = FUN_803200ac(puVar2,(int)local_1018,(uint)*(ushort *)(puVar2 + 2));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
    (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x18))
              (local_1018[uVar4 & 0xffff],param_3);
  }
  (**(code **)(*(int *)*puVar1 + 0xc))();
  FUN_80255a58();
  return;
}
