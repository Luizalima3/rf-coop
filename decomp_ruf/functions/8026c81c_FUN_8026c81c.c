// ===== 8026c81c FUN_8026c81c =====

void FUN_8026c81c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar3 = (int)uVar10;
  puVar6 = *(undefined2 **)(iVar3 + 8);
  puVar9 = (undefined2 *)(param_4 + param_3);
  puVar8 = (undefined2 *)(param_3 + -0x10);
  iVar7 = *(int *)(iVar3 + 0xc);
  puVar4 = (undefined2 *)(iVar3 - (*(ushort *)(iVar3 + 2) >> 8 & 0x7f));
  puVar5 = (undefined2 *)(iVar3 + *(int *)(iVar3 + 4) + 0x10);
  if (puVar6 == (undefined2 *)0x0) {
    *piVar1 = iVar7;
  }
  else {
    *(int *)(puVar6 + 6) = iVar7;
  }
  if (iVar7 == 0) {
    piVar1[1] = (int)puVar6;
  }
  else {
    *(undefined2 **)(iVar7 + 8) = puVar6;
  }
  if ((uint)((int)puVar8 - (int)puVar4) < 0x14) {
  }
  else {
    *puVar4 = 0x4652;
    puVar4[1] = 0;
    *(int *)(puVar4 + 2) = (int)puVar8 - (int)(puVar4 + 8);
    *(undefined4 *)(puVar4 + 6) = 0;
    *(undefined2 **)(puVar4 + 4) = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      iVar3 = *piVar1;
      *piVar1 = (int)puVar4;
    }
    else {
      iVar3 = *(int *)(puVar6 + 6);
      *(undefined2 **)(puVar6 + 6) = puVar4;
    }
    *(int *)(puVar4 + 6) = iVar3;
    if (iVar3 == 0) {
      piVar1[1] = (int)puVar4;
    }
    else {
      *(undefined2 **)(iVar3 + 8) = puVar4;
    }
    puVar6 = puVar4;
    puVar4 = puVar8;
  }
  if ((uint)((int)puVar5 - (int)puVar9) < 0x14) {
    puVar9 = puVar5;
  }
  else {
    *puVar9 = 0x4652;
    puVar9[1] = 0;
    *(int *)(puVar9 + 2) = (int)puVar5 - (int)(puVar9 + 8);
    *(undefined4 *)(puVar9 + 6) = 0;
    *(undefined2 **)(puVar9 + 4) = puVar6;
    if (puVar6 == (undefined2 *)0x0) {
      iVar3 = *piVar1;
      *piVar1 = (int)puVar9;
    }
    else {
      iVar3 = *(int *)(puVar6 + 6);
      *(undefined2 **)(puVar6 + 6) = puVar9;
    }
    *(int *)(puVar9 + 6) = iVar3;
    if (iVar3 == 0) {
      piVar1[1] = (int)puVar9;
    }
    else {
      *(undefined2 **)(iVar3 + 8) = puVar9;
    }
  }
  if ((piVar1[-1] & 1U) != 0) {
    FUN_8000443c((int)puVar4,0,(int)puVar9 - (int)puVar4);
  }
  *puVar8 = 0x5544;
  uVar2 = ((short)puVar8 - (short)puVar4) * 0x100 & 0x7f00U | (ushort)(param_5 << 0xf);
  *(int *)(param_3 + -0xc) = (int)puVar9 - param_3;
  *(undefined4 *)(param_3 + -8) = 0;
  *(undefined4 *)(param_3 + -4) = 0;
  *(ushort *)(param_3 + -0xe) = uVar2;
  *(ushort *)(param_3 + -0xe) = *(ushort *)(piVar1 + 4) & 0xff | uVar2;
  iVar3 = piVar1[3];
  *(int *)(param_3 + -8) = iVar3;
  if (iVar3 == 0) {
    iVar7 = piVar1[2];
    piVar1[2] = (int)puVar8;
  }
  else {
    iVar7 = *(int *)(iVar3 + 0xc);
    *(undefined2 **)(iVar3 + 0xc) = puVar8;
  }
  *(int *)(param_3 + -4) = iVar7;
  if (iVar7 == 0) {
    piVar1[3] = (int)puVar8;
  }
  else {
    *(undefined2 **)(iVar7 + 8) = puVar8;
  }
  FUN_80255a54();
  return;
}
