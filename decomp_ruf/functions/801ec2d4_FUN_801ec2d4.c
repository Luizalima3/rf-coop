// ===== 801ec2d4 FUN_801ec2d4 =====

void FUN_801ec2d4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  
  piVar2 = (int *)FUN_80255a00();
  *(undefined1 *)(piVar2 + 4) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x11) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x12) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x13) = 0xff;
  piVar2[1] = 0;
  iVar9 = *(int *)(*piVar2 + 8);
  iVar8 = *(int *)(*piVar2 + 0xc);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar4 = FUN_801b39d8(puVar3,iVar8 << 5);
  piVar2[2] = iVar4;
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar3,iVar8 * 0xc);
  piVar2[3] = (int)piVar5;
  puVar7 = (uint *)piVar2[2];
  for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
    puVar6 = *(uint **)(iVar9 + 0x18);
    puVar3 = *(undefined4 **)(iVar9 + 0x14);
    if (puVar6 == (uint *)0x0) {
      FUN_8025213c(puVar7,*puVar3,(uint)*(ushort *)(puVar3 + 2),(uint)*(ushort *)((int)puVar3 + 10),
                   (uint)*(byte *)(puVar3 + 1),0,0,0);
    }
    else {
      FUN_80252774(piVar5,*puVar6,(uint)*(byte *)(puVar6 + 1),*(undefined2 *)(puVar6 + 2));
      iVar1 = iVar4 / 0xf + (iVar4 >> 0x1f);
      FUN_80252348((int)puVar7,*puVar3,(uint)*(ushort *)(puVar3 + 2),
                   (uint)*(ushort *)((int)puVar3 + 10),(uint)*(byte *)(puVar3 + 1),0,0,0,
                   iVar4 + (iVar1 - (iVar1 >> 0x1f)) * -0xf);
    }
    dVar10 = (double)FLOAT_80576468;
    FUN_80252390(dVar10,dVar10,dVar10,puVar7,1,1,0,0,0);
    puVar7 = puVar7 + 8;
    piVar5 = piVar5 + 3;
    iVar9 = iVar9 + 0x20;
  }
  piVar2[0x15] = 1;
  piVar2[0x16] = 1;
  FUN_80255a4c();
  return;
}
