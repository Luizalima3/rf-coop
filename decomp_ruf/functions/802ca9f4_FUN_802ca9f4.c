// ===== 802ca9f4 FUN_802ca9f4 =====

void FUN_802ca9f4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  sVar1 = *(short *)(iVar6 + 0xc);
  *(int *)(iVar2 + 0xc) = iVar6;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  if (sVar1 != 0) {
    iVar3 = FUN_8026d490(DAT_805474e0);
    *(int *)(iVar2 + 0x14) = iVar3;
    if (iVar3 != 0) {
      iVar8 = 0;
      piVar10 = (int *)(*(int *)(iVar2 + 0xc) + 0x14);
      piVar9 = piVar10;
      for (iVar3 = 0; iVar3 < (int)(uint)*(ushort *)(*(int *)(iVar2 + 0xc) + 0xc); iVar3 = iVar3 + 1
          ) {
        uVar4 = (**(code **)(*param_3 + 0xc))(param_3,0x74696d67,(int)piVar10 + *piVar9,0);
        piVar9 = piVar9 + 1;
        *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar8) = uVar4;
        iVar8 = iVar8 + 4;
      }
    }
  }
  iVar3 = FUN_8026d490(DAT_805474e0);
  *(int *)(iVar2 + 0x18) = iVar3;
  if (iVar3 != 0) {
    uVar7 = *(ushort *)(iVar6 + 0xe);
    *(ushort *)(iVar2 + 0x1c) = uVar7;
    FUN_8000443c(iVar3,0,(uint)uVar7 << 4);
    uVar7 = 0;
    while( true ) {
      if (*(ushort *)(iVar6 + 0xe) <= uVar7) break;
      puVar5 = (undefined4 *)(*(int *)(iVar2 + 0x18) + (uint)uVar7 * 0x10);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined1 *)((int)puVar5 + 0xe) = 0;
        puVar5[2] = 0;
        *(undefined2 *)(puVar5 + 3) = 0;
      }
      uVar7 = uVar7 + 1;
    }
  }
  FUN_80255a4c();
  return;
}
