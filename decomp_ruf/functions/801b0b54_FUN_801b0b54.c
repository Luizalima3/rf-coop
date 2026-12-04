// ===== 801b0b54 FUN_801b0b54 =====

undefined4 FUN_801b0b54(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar3 = 0;
  }
  else if (DAT_805706e8 == 7) {
    puVar5 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      iVar6 = puVar5[2];
      puVar5 = (undefined4 *)*puVar5;
    } while (*(int *)(iVar6 + 0x84) != 0x1f41);
    piVar8 = *(int **)(iVar6 + 0xbc);
    if (piVar8 != (int *)0x0) {
      iVar7 = *param_1;
      iVar1 = param_1[1];
      piVar8[0x21] = iVar7;
      iVar2 = param_1[2];
      piVar8[0x22] = iVar1;
      dVar9 = (double)FLOAT_80575b78;
      piVar8[0x23] = iVar2;
      piVar8[1] = iVar7;
      piVar8[2] = iVar1;
      piVar8[3] = iVar2;
      (**(code **)(*piVar8 + 0x24))(dVar9,piVar8);
      *(undefined4 *)(iVar6 + 0xbc) = 0;
      piVar8[0x29f] = 0;
      iVar7 = piVar8[0x97];
      iVar6 = FUN_80097da4();
      cVar4 = FUN_800ed39c(*(int *)(iVar6 + 0xc),iVar7,0xd7);
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80575b7c,piVar8,(int)cVar4,1,0);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
