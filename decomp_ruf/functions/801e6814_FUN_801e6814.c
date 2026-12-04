// ===== 801e6814 FUN_801e6814 =====

void FUN_801e6814(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = -1;
  uVar2 = 0;
  do {
    if ((param_2 & 1 << uVar2) != 0) {
      switch(uVar2) {
      case 0:
        iVar1 = 0x2731;
        if (param_3 != 0) {
          iVar1 = 0x2b1f;
        }
        break;
      case 1:
        iVar1 = 0x2732;
        if (param_3 != 0) {
          iVar1 = 0x2b20;
        }
        break;
      case 2:
        iVar1 = 0x2733;
        break;
      case 3:
        iVar1 = 0x2730;
        if (param_3 != 0) {
          iVar1 = 0x2b1e;
        }
        break;
      case 4:
        iVar1 = 0x2734;
        if (param_3 != 0) {
          iVar1 = 0x2b22;
        }
        break;
      case 5:
        iVar1 = 0x2b21;
        break;
      case 6:
        iVar1 = 0x2735;
        break;
      case 7:
        iVar1 = 0x2736;
        break;
      case 8:
        iVar1 = 0x2737;
        break;
      case 9:
        iVar1 = 0x2738;
        break;
      case 10:
        iVar1 = 0x272f;
        break;
      case 0xb:
        iVar1 = 0x2730;
        if (param_3 != 0) {
          iVar1 = 0x2b1e;
        }
      }
      if (iVar1 != -1) {
        return;
      }
    }
    uVar2 = uVar2 + 1;
    if (0xb < uVar2) {
      return;
    }
  } while( true );
}
