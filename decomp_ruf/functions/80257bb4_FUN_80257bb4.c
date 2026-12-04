// ===== 80257bb4 FUN_80257bb4 =====

void FUN_80257bb4(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  lVar7 = CONCAT44(param_3,param_4);
  *param_1 = 0;
  param_1[4] = 0;
  while( true ) {
    uVar5 = (uint)((ulonglong)lVar7 >> 0x20);
    if (lVar7 == 0) break;
    uVar6 = FUN_80255c94(uVar5,(uint)lVar7,0,10);
    bVar1 = param_1[4];
    param_1[bVar1 + 5] = (char)uVar6;
    param_1[4] = bVar1 + 1;
    lVar7 = FUN_80255a70(uVar5,(uint)lVar7,0,10);
  }
  puVar3 = param_1 + (byte)param_1[4] + 5;
  for (puVar4 = param_1 + 5; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
    uVar2 = *puVar4;
    *puVar4 = *puVar3;
    *puVar3 = uVar2;
  }
  *(ushort *)(param_1 + 2) = (byte)param_1[4] - 1;
  return;
}
