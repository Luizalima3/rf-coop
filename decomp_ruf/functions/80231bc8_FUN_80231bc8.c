// ===== 80231bc8 FUN_80231bc8 =====

undefined4 FUN_80231bc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_804e0f80 = param_1;
  iVar1 = FUN_8026fd70(DAT_80570aa0,0x28,0x804e0f80,0x20,0x804e0fa0,0x20,-0x7fdce1f0,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffd6;
  }
  else {
    uVar2 = 0;
    DAT_8057156c = 1;
  }
  return uVar2;
}
