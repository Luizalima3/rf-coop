// ===== 80311560 FUN_80311560 =====

void FUN_80311560(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  uVar4 = (uint)uVar7;
  puVar2[0x3005] = uVar4;
  piVar3 = (int *)(**(code **)(*(int *)*puVar2 + 0x60))((int *)*puVar2,uVar4 * 0x1c + 0x20);
  piVar3 = FUN_80255464(piVar3,FUN_80311668,(undefined *)0x0,0x1c,uVar4);
  puVar2[0x3006] = piVar3;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < (uint)puVar2[0x3005]; uVar4 = uVar4 + 1) {
    puVar6 = (undefined4 *)(puVar2[0x3006] + iVar5);
    FUN_802de7dc(puVar6,0x14);
    FUN_802de7dc(puVar6 + 3,0x14);
    *(undefined2 *)(puVar6 + 6) = 0;
    iVar1 = puVar2[0x3006];
    *(undefined4 *)(iVar5 + iVar1) = 0;
    iVar1 = iVar1 + iVar5;
    iVar5 = iVar5 + 0x1c;
    *(undefined2 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined2 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined2 *)(iVar1 + 0x18) = 0;
  }
  puVar2[0x3007] = 0;
  puVar2[1] = &DAT_80571df8;
  puVar2[2] = &DAT_80571dfc;
  puVar2[3] = &DAT_80571e00;
  FUN_80255a54();
  return;
}
