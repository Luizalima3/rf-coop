// ===== 8030fefc FUN_8030fefc =====

undefined4 FUN_8030fefc(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_a8 [4];
  byte local_a4;
  byte local_a3;
  byte local_a2;
  undefined1 local_a1;
  byte local_a0;
  undefined1 auStack_90 [8];
  int local_88;
  int local_84;
  uint local_7c;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = *(byte *)(param_1 + 0xf8);
  iVar3 = (**(code **)(*param_2 + 0xc))
                    (param_2,param_1 + 0x124,auStack_a8,auStack_90,*(undefined4 *)(param_1 + 0x104),
                     *(undefined4 *)(param_1 + 0x108),0,param_3);
  if (iVar3 == 0) {
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x10c) == 0) {
      param_3 = *(uint *)(param_1 + 0x110);
    }
    else if (*(int *)(param_1 + 0x10c) == 1) {
      uVar6 = FUN_80255b5c((uint)((ulonglong)
                                  ((longlong)*(int *)(param_1 + 0x110) * (longlong)local_84) >> 0x20
                                 ),*(int *)(param_1 + 0x110) * local_84,0,1000);
      param_3 = (uint)uVar6;
    }
    if (local_7c < param_3) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
      uVar4 = 0;
    }
    else {
      iVar3 = 2;
      if (local_88 < 3) {
        iVar3 = local_88;
      }
      puVar5 = (undefined4 *)
               FUN_802f838c(iVar3,*(undefined4 *)(param_1 + 0xf4),bVar1 + 0x40,FUN_80310528,param_1)
      ;
      if (puVar5 == (undefined4 *)0x0) {
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar4 = 0;
      }
      else {
        FUN_802f909c((int)puVar5,(uint)local_a4);
        FUN_802f90b4((int)puVar5,(uint)local_a3);
        FUN_802f90cc((int)puVar5,(uint)local_a2);
        FUN_802f916c((int)puVar5,local_a1);
        FUN_802f9174((int)puVar5,(uint)local_a0);
        *(undefined1 *)((int)puVar5 + 0x39) = *(undefined1 *)(param_1 + 0xec);
        FUN_802f7f80(puVar5,auStack_90,0xffffffff,param_3);
        *(undefined4 **)(param_1 + 0x130) = puVar5;
        *(undefined1 *)(param_1 + 0xeb) = 1;
        puVar2 = FUN_80306860();
        FUN_8022d648((int *)(puVar2 + 0x354));
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
