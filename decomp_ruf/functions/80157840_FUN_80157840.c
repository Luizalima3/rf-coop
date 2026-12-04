// ===== 80157840 FUN_80157840 =====

/* WARNING: Removing unreachable block (ram,0x801579cc) */

void FUN_80157840(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_10 + 4);
  FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(iVar3 + 0x74));
  if ((uint)(*(int *)(iVar3 + 0x34) + *(int *)(iVar3 + 0x38)) < *(uint *)(iVar3 + 8)) {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x5c);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x60);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 100);
    iVar1 = *(int *)(iVar3 + 0x68) + 0x80000;
    *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x6c);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar3 + 0x70);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x4c) + 0x80000;
    *(int *)(iVar3 + 0x34) = iVar1;
    if (*(uint *)(iVar3 + 8) < (uint)(iVar1 + *(int *)(iVar3 + 0x6c))) {
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 8) - iVar1;
    }
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0x3c);
    puVar2 = FUN_80037648(iVar3 + 0xc,1,0x46525341);
    *(undefined4 **)(iVar3 + 0x74) = puVar2;
    FUN_8003780c((int)puVar2,2);
  }
  else {
    if (*(code **)(iVar3 + 0x78) != (code *)0x0) {
      (**(code **)(iVar3 + 0x78))(*(undefined4 *)(iVar3 + 0x7c));
    }
    FUN_80157ac0(param_10,iVar3);
    FUN_80157ad0(param_10);
  }
  return;
}
