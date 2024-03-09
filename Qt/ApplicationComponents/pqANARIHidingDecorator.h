// SPDX-FileCopyrightText: Copyright (c) Kitware Inc.
// SPDX-FileCopyrightText: Copyright (c) Sandia Corporation
// SPDX-License-Identifier: BSD-3-Clause
#ifndef pqANARIHidingDecorator_h
#define pqANARIHidingDecorator_h

#include "pqPropertyWidgetDecorator.h"

/**
 * pqANARIHidingDecorator's purpose is to prevent the GUI from
 * showing any of the Anari specific rendering controls when
 * Paraview is not configured with PARAVIEW_ENABLE_ANARI
 */
class pqANARIHidingDecorator : public pqPropertyWidgetDecorator
{
  Q_OBJECT
  typedef pqPropertyWidgetDecorator Superclass;

public:
  pqANARIHidingDecorator(vtkPVXMLElement* config, pqPropertyWidget* parentObject);
  ~pqANARIHidingDecorator() override;

  /**
   * Overridden to hide the widget when OSPRay is not compiled in
   */
  bool canShowWidget(bool show_advanced) const override;

private:
  Q_DISABLE_COPY(pqANARIHidingDecorator)
};

#endif
