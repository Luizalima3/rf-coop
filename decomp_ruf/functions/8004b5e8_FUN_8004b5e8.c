// ===== 8004b5e8 FUN_8004b5e8 =====

void FUN_8004b5e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  puVar3 = (uint *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined4 *)uVar7;
  uVar2 = (int)*(char *)((int)puVar5 + 5) ^ 1;
  iVar1 = -((int)(((int)uVar2 >> 1) - (uVar2 & (int)*(char *)((int)puVar5 + 5))) >> 0x1f);
  uVar2 = FUN_8004b5bc((uint)*(ushort *)(puVar5 + 2));
  uVar4 = FUN_8004b5bc((uint)*(ushort *)((int)puVar5 + 10));
  if (param_3 == 0) {
    FUN_8025213c(puVar3,*puVar5,(uint)*(ushort *)(puVar5 + 2),(uint)*(ushort *)((int)puVar5 + 10),
                 (uint)*(byte *)(puVar5 + 1),uVar2,uVar4,iVar1);
  }
  else {
    FUN_80252348((int)puVar3,*puVar5,(uint)*(ushort *)(puVar5 + 2),
                 (uint)*(ushort *)((int)puVar5 + 10),(uint)*(byte *)(puVar5 + 1),uVar2,uVar4,iVar1,0
                );
  }
  if (iVar1 == 0) {
    dVar6 = (double)FLOAT_805721a0;
    FUN_80252390(dVar6,dVar6,dVar6,puVar3,1,1,0,0,0);
  }
  else {
    FUN_80252390((double)FLOAT_805721a0,
                 (double)((float)((double)CONCAT44(0x43300000,
                                                   (int)*(char *)((int)puVar5 + 5) ^ 0x80000000) -
                                 DOUBLE_805721b0) - FLOAT_805721a8),(double)FLOAT_8057107c,puVar3,3,
                 1,(uint)DAT_80571078,(uint)DAT_80571078,0);
  }
  FUN_80255a58();
  return;
}
