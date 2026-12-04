// ===== 802e5264 FUN_802e5264 =====

void FUN_802e5264(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *local_28 [10];
  
  uVar7 = FUN_80255a00();
  puVar1 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = &DAT_8039cd00;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = puVar1 + 4;
  puVar1[5] = puVar1 + 4;
  *(undefined1 *)((int)puVar1 + 0x29) = 0;
  FUN_8025bdf4((int)(puVar1 + 6),iVar4 + 8,0x10);
  *(undefined1 *)(puVar1 + 10) = 0;
  iVar6 = 0;
  for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(iVar4 + 0x18); iVar5 = iVar5 + 1) {
    iVar2 = (**(code **)(*param_3 + 0x3c))(param_3,iVar4 + 0x1c + iVar6,1);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_8026d490(DAT_80571d40);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      if (piVar3 != (int *)0x0) {
        piVar3[2] = iVar2;
        local_28[0] = puVar1 + 4;
        FUN_802deba4(puVar1 + 3,(int *)local_28,piVar3);
      }
    }
    iVar6 = iVar6 + 0x10;
  }
  FUN_80255a4c();
  return;
}
