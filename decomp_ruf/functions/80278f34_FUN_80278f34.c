// ===== 80278f34 FUN_80278f34 =====

void FUN_80278f34(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_18 [12];
  
  iVar3 = (&DAT_8050b950)[param_1];
  if (param_2 != -1) {
    if (param_2 == 0) {
      *(undefined4 *)(iVar3 + 0x8dc) = 1;
      if (*(code **)(iVar3 + 0x8a4) != (code *)0x0) {
        (**(code **)(iVar3 + 0x8a4))();
      }
    }
    else {
      FUN_8022c2b0();
      iVar3 = *(int *)(iVar3 + 0x8bc);
      FUN_8022c2d8();
      if (iVar3 != -1) {
        iVar3 = (&DAT_8050b950)[param_1];
        FUN_8022c2b0();
        bVar1 = *(byte *)(iVar3 + 0x8c3);
        FUN_8022c2d8();
        uVar2 = FUN_802893e0((uint)bVar1);
        if (uVar2 == 0) {
          FUN_8000443c((int)auStack_18,0,6);
        }
        else {
          FUN_80004338((uint)auStack_18,uVar2,6);
        }
        FUN_80294bd8((int)auStack_18);
      }
    }
  }
  return;
}
