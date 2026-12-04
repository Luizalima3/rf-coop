// ===== 801944a8 FUN_801944a8 =====

void FUN_801944a8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0xff;
  *(undefined1 *)((int)param_1 + 0xaa) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa9) = 0xff;
  *(undefined1 *)(param_1 + 0x2a) = 0xff;
  param_1[0x2d] = 0;
  do {
    uVar1 = FUN_801bfa94(iVar4 + 0x4e);
    param_1[0xb] = uVar1;
    puVar2 = *(uint **)(*(int *)(uVar1 + 8) + 0x18);
    puVar3 = *(undefined4 **)(*(int *)(uVar1 + 8) + 0x14);
    if (puVar2 == (uint *)0x0) {
      FUN_8025213c(param_1,*puVar3,(uint)*(ushort *)(puVar3 + 2),(uint)*(ushort *)((int)puVar3 + 10)
                   ,(uint)*(byte *)(puVar3 + 1),0,0,0);
    }
    else {
      FUN_80252774((int *)(param_1 + 8),*puVar2,(uint)*(byte *)(puVar2 + 1),
                   *(undefined2 *)(puVar2 + 2));
      FUN_80252348((int)param_1,*puVar3,(uint)*(ushort *)(puVar3 + 2),
                   (uint)*(ushort *)((int)puVar3 + 10),(uint)*(byte *)(puVar3 + 1),0,0,0,iVar4);
    }
    dVar5 = (double)FLOAT_805753ec;
    FUN_80252390(dVar5,dVar5,dVar5,param_1,1,1,0,0,0);
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 0xc;
  } while (iVar4 < 3);
  return;
}
