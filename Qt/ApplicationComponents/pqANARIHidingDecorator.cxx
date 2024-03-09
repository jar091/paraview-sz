// SPDX-FileCopyrightText: Copyright (c) Kitware Inc.
// SPDX-FileCopyrightText: Copyright (c) Sandia Corporation
// SPDX-License-Identifier: BSD-3-Clause
#include "pqANARIHidingDecorator.h"

#if VTK_MODULE_ENABLE_VTK_RenderingAnari
#include "vtkAnariPass.h"
#endif

//-----------------------------------------------------------------------------
pqANARIHidingDecorator::pqANARIHidingDecorator(
  vtkPVXMLElement* config, pqPropertyWidget* parentObject)
  : Superclass(config, parentObject)
{
}

//-----------------------------------------------------------------------------
pqANARIHidingDecorator::~pqANARIHidingDecorator() = default;

//-----------------------------------------------------------------------------
bool pqANARIHidingDecorator::canShowWidget(bool show_advanced) const
{
#if VTK_MODULE_ENABLE_VTK_RenderingAnari
return true;
  bool enableANARI = true /* TODO: check if library is set/can be loaded? */ &&
    vtksys::SystemTools::GetEnv("VTK_DISABLE_ANARI") == nullptr;
  if (enableANARI)
  {
    return this->Superclass::canShowWidget(show_advanced);
  }
  else
#endif
  {
    (void)show_advanced;
    return false;
  }
}
