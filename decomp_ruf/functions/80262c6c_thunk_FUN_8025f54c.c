// ===== 80262c6c thunk_FUN_8025f54c =====

double thunk_FUN_8025f54c(double param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_18;
  uint uStack_10;
  uint uStack_c;
  
  uStack_10 = (uint)((ulonglong)param_2 >> 0x20);
  uStack_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uStack_c = SUB84(param_2,0);
  uVar1 = uStack_10 & 0x7fffffff;
  uVar4 = uStack_18._0_4_ & 0x80000000;
  uStack_18._4_4_ = SUB84(param_1,0);
  uVar6 = uStack_18._0_4_ ^ uVar4;
  if (((((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_c == 0) ||
      (0x7fefffff < (int)uVar6)) || (0x7ff00000 < (uVar1 | (uStack_c | -uStack_c) >> 0x1f))) {
    return (param_1 * param_2) / (param_1 * param_2);
  }
  if ((int)uVar6 <= (int)uVar1) {
    if ((int)uVar6 < (int)uVar1) {
      return param_1;
    }
    if (uStack_18._4_4_ < uStack_c) {
      return param_1;
    }
    if (uStack_18._4_4_ == uStack_c) {
      return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
    }
  }
  if ((int)uVar6 < 0x100000) {
    if (uVar6 == 0) {
      iVar8 = -0x413;
      for (uVar7 = uStack_18._4_4_; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
    else {
      iVar8 = -0x3fe;
      for (iVar2 = uStack_18._0_4_ << 0xb; 0 < iVar2; iVar2 = iVar2 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
  }
  else {
    iVar8 = ((int)uVar6 >> 0x14) + -0x3ff;
  }
  if (uVar1 < 0x100000) {
    if (((ulonglong)param_2 & 0x7fffffff00000000) == 0) {
      iVar2 = -0x413;
      for (uVar7 = uStack_c; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
    else {
      iVar2 = -0x3fe;
      for (iVar5 = uStack_10 << 0xb; 0 < iVar5; iVar5 = iVar5 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = ((int)uVar1 >> 0x14) + -0x3ff;
  }
  if (iVar8 < -0x3fe) {
    iVar5 = -iVar8 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar7 = uStack_18._4_4_ >> 0x20 - iVar5;
      uStack_18._4_4_ = uStack_18._4_4_ << iVar5;
      uVar7 = uVar6 << iVar5 | uVar7;
    }
    else {
      uVar7 = uStack_18._4_4_ << -iVar8 + -0x41e;
      uStack_18._4_4_ = 0;
    }
  }
  else {
    uVar7 = uVar6 & 0xfffff | 0x100000;
  }
  if (iVar2 < -0x3fe) {
    iVar5 = -iVar2 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar6 = uStack_c >> 0x20 - iVar5;
      uStack_c = uStack_c << iVar5;
      uVar6 = uVar1 << iVar5 | uVar6;
    }
    else {
      uVar6 = uStack_c << -iVar2 + -0x41e;
      uStack_c = 0;
    }
  }
  else {
    uVar6 = uStack_10 & 0xfffff | 0x100000;
  }
  iVar8 = iVar8 - iVar2;
  do {
    if (iVar8 == 0) {
      uVar6 = uVar7 - uVar6;
      if (uStack_18._4_4_ < uStack_c) {
        uVar6 = uVar6 - 1;
      }
      if (-1 < (int)uVar6) {
        uStack_18._4_4_ = uStack_18._4_4_ - uStack_c;
        uVar7 = uVar6;
      }
      if (uVar7 == 0 && uStack_18._4_4_ == 0) {
        uStack_18 = *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      else {
        for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar8) {
          iVar8 = (int)uStack_18._4_4_ >> 0x1f;
          uStack_18._4_4_ = uStack_18._4_4_ * 2;
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < -0x3fe) {
          uVar1 = -iVar2 - 0x3fe;
          if ((int)uVar1 < 0x15) {
            uVar3 = uStack_18._4_4_ >> uVar1 | uVar7 << 0x20 - uVar1;
            uVar6 = (int)uVar7 >> (uVar1 & 0x3f);
          }
          else {
            uVar6 = uVar4;
            if ((int)uVar1 < 0x20) {
              uVar3 = uVar7 << 0x20 - uVar1 | uStack_18._4_4_ >> uVar1;
            }
            else {
              uVar3 = (int)uVar7 >> (-iVar2 - 0x41eU & 0x3f);
            }
          }
          uStack_18 = (double)CONCAT44(uVar6 | uVar4,uVar3);
        }
        else {
          uStack_18 = (double)CONCAT44(uVar7 - 0x100000 | (iVar2 + 0x3ff) * 0x100000 | uVar4,
                                       uStack_18._4_4_);
        }
      }
      return uStack_18;
    }
    iVar5 = uVar7 - uVar6;
    uVar1 = uStack_18._4_4_ - uStack_c;
    if (uStack_18._4_4_ < uStack_c) {
      iVar5 = iVar5 + -1;
    }
    if (iVar5 < 0) {
      uVar7 = uVar7 * 2 - ((int)uStack_18._4_4_ >> 0x1f);
      uVar1 = uStack_18._4_4_;
    }
    else {
      if (iVar5 == 0 && uVar1 == 0) {
        return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      uVar7 = iVar5 * 2 - ((int)uVar1 >> 0x1f);
    }
    uStack_18._4_4_ = uVar1 * 2;
    iVar8 = iVar8 + -1;
  } while( true );
}
